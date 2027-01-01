/*
 * SPDX-FileCopyrightText: 2025 KDE Connect Contributors
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import org.kde.kirigami as Kirigami

Rectangle {
    id: root

    property string iconName: ""
    property int badgeSize: 44
    property int iconSize: Math.round(badgeSize * 0.52)
    property color containerColor: Qt.rgba(21/255, 101/255, 192/255, 0.14)
    property color iconColor: Kirigami.Theme.textColor
    property bool maskIcon: false

    implicitWidth: badgeSize
    implicitHeight: badgeSize
    width: badgeSize
    height: badgeSize
    radius: badgeSize / 2
    color: containerColor

    Kirigami.Icon {
        anchors.centerIn: parent
        source: root.iconName
        implicitWidth: root.iconSize
        implicitHeight: root.iconSize
        color: root.iconColor
        isMask: root.maskIcon
    }
}
