/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#pragma once

#include <QObject>

#include <core/kdeconnectplugin.h>

#include "handoverstaterepository.h"

#define PACKET_TYPE_HANDOVER_REQUEST QStringLiteral("kdeconnect.handover.request")
#define PACKET_TYPE_HANDOVER_STATUS QStringLiteral("kdeconnect.handover.status")
#define PACKET_TYPE_HANDOVER_BLUETOOTH_LIST QStringLiteral("kdeconnect.handover.bluetooth.list")

class HandoverPlugin : public KdeConnectPlugin
{
    Q_OBJECT
    Q_CLASSINFO("D-Bus Interface", "org.kde.kdeconnect.device.handover")

public:
    using KdeConnectPlugin::KdeConnectPlugin;

    void receivePacket(const NetworkPacket &np) override;
    QString dbusPath() const override;

    Q_SCRIPTABLE void requestBluetoothDeviceList();
    Q_INVOKABLE QVariantList getBluetoothDevices();
    Q_INVOKABLE bool requestHandover(const QString &address, const QString &kind);
    void sendLocalBluetoothStatus(const QString &state, const QString &type, const QString &address);

private:
    HandoverStateRepository m_stateRepository;
};
