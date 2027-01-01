/**
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

#include "handoverstaterepository.h"

HandoverStateRepository::HandoverStateRepository(QObject *parent)
    : QObject(parent)
{
}

PeerHandoverState HandoverStateRepository::forDevice(const QString &deviceId) const
{
    return m_states.value(deviceId);
}

void HandoverStateRepository::setForDevice(const QString &deviceId, const PeerHandoverState &state)
{
    m_states.insert(deviceId, state);
    stateChanged(deviceId, state);
}
