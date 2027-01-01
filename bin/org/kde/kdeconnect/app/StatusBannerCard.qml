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

    property string iconName: "dialog-information"
    property string message: ""
    property string actionText: ""
    property bool warning: false
    signal actionClicked()

    readonly property color accentColor: warning ? Kirigami.Theme.negativeTextColor : "#1565C0"

    implicitHeight: row.implicitHeight + 24
    radius: 16
    color: warning
        ? Qt.rgba(Kirigami.Theme.negativeTextColor.r, Kirigami.Theme.negativeTextColor.g, Kirigami.Theme.negativeTextColor.b, 0.14)
        : Qt.rgba(21/255, 101/255, 192/255, 0.12)
    border.width: 1
    border.color: Qt.rgba(accentColor.r, accentColor.g, accentColor.b, 0.25)

    RowLayout {
        id: row
        anchors.fill: parent
        anchors.margins: 12
        spacing: 12

        Kirigami.Icon {
            visible: root.iconName.length > 0
            source: root.iconName
            implicitWidth: 22
            implicitHeight: 22
            color: root.accentColor
            isMask: true
            Layout.alignment: Qt.AlignVCenter
        }

        QQC2.Label {
            text: root.message
            color: Kirigami.Theme.textColor
            wrapMode: Text.Wrap
            font.pixelSize: 13
            Layout.fillWidth: true
            Layout.alignment: Qt.AlignVCenter
        }

        QQC2.AbstractButton {
            visible: root.actionText.length > 0
            implicitWidth: pillLabel.implicitWidth + 24
            implicitHeight: 32
            Layout.alignment: Qt.AlignVCenter
            onClicked: root.actionClicked()

            background: Rectangle {
                radius: 10
                color: parent.hovered ? Qt.rgba(root.accentColor.r, root.accentColor.g, root.accentColor.b, 0.12) : "transparent"
                border.width: 1
                border.color: Qt.rgba(root.accentColor.r, root.accentColor.g, root.accentColor.b, 0.4)
            }

            contentItem: QQC2.Label {
                id: pillLabel
                text: root.actionText
                color: root.accentColor
                font.pixelSize: 12
                font.weight: Font.DemiBold
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
            }
        }
    }
}
