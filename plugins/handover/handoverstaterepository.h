/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#pragma once

#include <QHash>
#include <QObject>
#include <QString>

struct PeerHandoverState {
    QString state;
    QString type;
    QString address;
};

class HandoverStateRepository : public QObject
{
    Q_OBJECT

public:
    explicit HandoverStateRepository(QObject *parent = nullptr);

    PeerHandoverState forDevice(const QString &deviceId) const;
    void setForDevice(const QString &deviceId, const PeerHandoverState &state);

Q_SIGNALS:
    void stateChanged(const QString &deviceId, const PeerHandoverState &state);

private:
    QHash<QString, PeerHandoverState> m_states;
};
