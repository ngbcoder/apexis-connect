/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#include "bluetoothaudiohandover.h"

#include <QBluetoothHostInfo>
#include <QBluetoothLocalDevice>
#include <QDebug>
#include <QProcess>
#include <QRegularExpression>

#include <algorithm>

QList<BluetoothAudioDevice> BluetoothAudioHandoverManager::getSnapshot()
{
    QList<BluetoothAudioDevice> devices;
    const auto paired = QBluetoothLocalDevice::allDevices();
    for (const QBluetoothHostInfo &info : paired) {
        if (!info.name().isEmpty()) {
            BluetoothAudioDevice device;
            device.name = info.name();
            device.address = info.address().toString();
            device.type = QStringLiteral("audio");
            device.connected = false;
            device.active = false;
            devices.append(device);
        }
    }
    return devices;
}

namespace
{

QString compact(QString value)
{
    value.remove(QRegularExpression(QStringLiteral("[^0-9A-Za-z]")));
    return value.toLower();
}

QStringList defaultSinks()
{
    QProcess pactl;
    pactl.start(QStringLiteral("pactl"), {QStringLiteral("list"), QStringLiteral("sinks")});
    if (!pactl.waitForFinished(5000)) {
        return {};
    }
    QStringList sinks;
    const QStringList lines = QString::fromUtf8(pactl.readAllStandardOutput()).split(QStringLiteral("\n"));
    for (const QString &line : lines) {
        const QString trimmed = line.trimmed();
        if (trimmed.startsWith(QStringLiteral("Sink:"))) {
            sinks.append(trimmed.mid(QStringLiteral("Sink:").length()).trimmed());
        }
    }
    return sinks;
}

} // namespace

BluetoothAudioHandoverManager::SwitchResult BluetoothAudioHandoverManager::switchToBluetoothDevice(const QString &address)
{
    SwitchResult result;
    if (address.isEmpty()) {
        result.message = QStringLiteral("No target device specified");
        return result;
    }

    const QString target = compact(address);
    const auto devices = getSnapshot();
    const bool exists = std::any_of(devices.cbegin(), devices.cend(), [&](const BluetoothAudioDevice &d) {
        return compact(d.address) == target;
    });
    if (!exists) {
        result.message = QStringLiteral("Device %1 is not available").arg(address);
        return result;
    }

    for (const QString &sink : defaultSinks()) {
        if (sink.contains(target, Qt::CaseInsensitive)) {
            QProcess setSink;
            setSink.start(QStringLiteral("pactl"), {QStringLiteral("set-default-sink"), sink});
            if (!setSink.waitForFinished(5000) || setSink.exitStatus() != QProcess::NormalExit || setSink.exitCode() != 0) {
                result.message = QString::fromUtf8(setSink.readAllStandardError()).trimmed();
                if (result.message.isEmpty()) {
                    result.message = QStringLiteral("Failed to switch to sink %1").arg(sink);
                }
                return result;
            }
            result.success = true;
            result.message = QStringLiteral("Switched to %1").arg(sink);
            return result;
        }
    }

    result.message = QStringLiteral("No audio sink found for %1").arg(address);
    return result;
}

void BluetoothAudioHandoverManager::setDevices(NetworkPacket &np, const QList<BluetoothAudioDevice> &devices)
{
    QVariantList list;
    for (const BluetoothAudioDevice &device : devices) {
        QVariantMap map;
        map.insert(QStringLiteral("name"), device.name);
        map.insert(QStringLiteral("address"), device.address);
        map.insert(QStringLiteral("type"), device.type);
        map.insert(QStringLiteral("connected"), device.connected);
        map.insert(QStringLiteral("active"), device.active);
        list.append(QVariant(map));
    }
    np.set(QStringLiteral("devices"), list);
}

QList<BluetoothAudioDevice> BluetoothAudioHandoverManager::getDevices(const NetworkPacket &np)
{
    QList<BluetoothAudioDevice> devices;
    const QVariantList list = np.get<QVariantList>(QStringLiteral("devices"), QVariantList());
    for (const QVariant &value : list) {
        const QVariantMap map = value.toMap();
        BluetoothAudioDevice device;
        device.name = map.value(QStringLiteral("name")).toString();
        device.address = map.value(QStringLiteral("address")).toString();
        device.type = map.value(QStringLiteral("type")).toString();
        device.connected = map.value(QStringLiteral("connected"), false).toBool();
        device.active = map.value(QStringLiteral("active"), false).toBool();
        devices.append(device);
    }
    return devices;
}
