/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#pragma once

#include <QList>
#include <QString>

#include <core/networkpacket.h>

struct BluetoothAudioDevice {
    QString name;
    QString address;
    QString type;
    bool connected = false;
    bool active = false;
};

class BluetoothAudioHandoverManager
{
public:
    struct SwitchResult {
        bool success = false;
        QString message;
    };

    static QList<BluetoothAudioDevice> getSnapshot();
    static SwitchResult switchToBluetoothDevice(const QString &address);

    static void setDevices(NetworkPacket &np, const QList<BluetoothAudioDevice> &devices);
    static QList<BluetoothAudioDevice> getDevices(const NetworkPacket &np);
};
