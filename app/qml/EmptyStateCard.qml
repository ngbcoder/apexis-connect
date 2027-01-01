/*
 * SPDX-FileCopyrightText: 2025 KDE Connect Contributors
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls as QQC2
import QtQuick.Layouts
import org.kde.kirigami as Kirigami

Rectangle {
    id: root

    property string iconName: ""
    property string title: ""
    property string description: ""
    property bool busy: false
    default property alias extraContent: extraSlot.data

    implicitHeight: col.implicitHeight + 48
    implicitWidth: Math.max(col.implicitWidth + 48, 220)
    radius: 16
    color: Kirigami.Theme.alternateBackgroundColor
    border.width: 1
    border.color: Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)

    ColumnLayout {
        id: col
        anchors.centerIn: parent
        width: parent.width - 48
        spacing: 12

        IconBadge {
            visible: root.iconName.length > 0 && !root.busy
            iconName: root.iconName
            badgeSize: 56
            Layout.alignment: Qt.AlignHCenter
        }

        QQC2.BusyIndicator {
            visible: root.busy
            running: root.busy
            Layout.alignment: Qt.AlignHCenter
        }

        QQC2.Label {
            visible: root.title.length > 0
            text: root.title
            font.pixelSize: 16
            font.weight: Font.DemiBold
            color: Kirigami.Theme.textColor
            horizontalAlignment: Text.AlignHCenter
            wrapMode: Text.Wrap
            Layout.fillWidth: true
        }

        QQC2.Label {
            visible: root.description.length > 0
            text: root.description
            font.pixelSize: 13
            color: Kirigami.Theme.disabledTextColor
            horizontalAlignment: Text.AlignHCenter
            wrapMode: Text.Wrap
            Layout.fillWidth: true
        }

        ColumnLayout {
            id: extraSlot
            visible: children.length > 0
            Layout.alignment: Qt.AlignHCenter
            Layout.topMargin: 4
            spacing: 8
        }
    }
}
