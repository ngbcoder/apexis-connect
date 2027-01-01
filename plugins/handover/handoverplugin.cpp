/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#include "handoverplugin.h"

#include <KPluginFactory>

#include <QDebug>

#include <core/daemon.h>
#include <core/device.h>

#include "bluetoothaudiohandover.h"
#include "handoverstaterepository.h"
#include "plugin_handover_debug.h"

K_PLUGIN_CLASS_WITH_JSON(HandoverPlugin, "kdeconnect_handover.json")

void HandoverPlugin::receivePacket(const NetworkPacket &np)
{
    const QString type = np.type();
    if (type == PACKET_TYPE_HANDOVER_BLUETOOTH_LIST) {
        sendLocalBluetoothStatus(QStringLiteral("IDLE"), QStringLiteral("BLUETOOTH"), QString());
    } else if (type == PACKET_TYPE_HANDOVER_REQUEST) {
        const QString address = np.get<QString>(QStringLiteral("bluetoothAddress"));
        const QString kind = np.get<QString>(QStringLiteral("kind"));
        const auto result = BluetoothAudioHandoverManager::switchToBluetoothDevice(address);

        NetworkPacket reply(PACKET_TYPE_HANDOVER_STATUS);
        reply.set(QStringLiteral("state"), result.success ? QStringLiteral("SUCCESS") : QStringLiteral("ERROR"));
        reply.set(QStringLiteral("message"), result.message);
        reply.set(QStringLiteral("type"), kind.isEmpty() ? QStringLiteral("BLUETOOTH") : kind);
        BluetoothAudioHandoverManager::setDevices(reply, BluetoothAudioHandoverManager::getSnapshot());
        sendPacket(reply);
    } else if (type == PACKET_TYPE_HANDOVER_STATUS) {
        PeerHandoverState state;
        state.state = np.get<QString>(QStringLiteral("state"), QString());
        state.type = np.get<QString>(QStringLiteral("type"), QString());
        state.address = np.get<QString>(QStringLiteral("address"), QString());
        m_stateRepository.setForDevice(device()->id(), state);
    }
}

void HandoverPlugin::requestBluetoothDeviceList()
{
    NetworkPacket np(PACKET_TYPE_HANDOVER_BLUETOOTH_LIST);
    sendPacket(np);
}

void HandoverPlugin::sendLocalBluetoothStatus(const QString &state, const QString &type, const QString &address)
{
    NetworkPacket np(PACKET_TYPE_HANDOVER_STATUS);
    np.set(QStringLiteral("state"), state);
    np.set(QStringLiteral("type"), type);
    np.set(QStringLiteral("address"), address);
    BluetoothAudioHandoverManager::setDevices(np, BluetoothAudioHandoverManager::getSnapshot());
    sendPacket(np);
}

QVariantList HandoverPlugin::getBluetoothDevices()
{
    QVariantList list;
    for (const BluetoothAudioDevice &device : BluetoothAudioHandoverManager::getSnapshot()) {
        QVariantMap map;
        map.insert(QStringLiteral("name"), device.name);
        map.insert(QStringLiteral("address"), device.address);
        map.insert(QStringLiteral("type"), device.type);
        map.insert(QStringLiteral("connected"), device.connected);
        map.insert(QStringLiteral("active"), device.active);
        list.append(QVariant(map));
    }
    return list;
}

bool HandoverPlugin::requestHandover(const QString &address, const QString &kind)
{
    const auto result = BluetoothAudioHandoverManager::switchToBluetoothDevice(address);
    qCDebug(KDECONNECT_PLUGIN_HANDOVER) << "requestHandover" << address << kind << result.success;
    return result.success;
}

QString HandoverPlugin::dbusPath() const
{
    return QLatin1String("/modules/kdeconnect/devices/%1/handover").arg(device()->id());
}

#include "handoverplugin.moc"
#include "moc_handoverplugin.cpp"
