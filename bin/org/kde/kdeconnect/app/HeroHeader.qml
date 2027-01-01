/*
 * SPDX-FileCopyrightText: 2025 KDE Connect Contributors
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls as QQC2
import QtQuick.Layouts
import org.kde.kirigami as Kirigami

Item {
    id: root

    property string iconName: "kdeconnect"
    property string title: ""
    property string subtitle: ""
    property bool showRings: true
    property bool animating: false
    property bool compact: false
    property bool floating: false
    property int cornerRadius: 28
    property int hubSize: compact ? 56 : 72
    property int topPadding: compact ? 20 : 32
    property int bottomPadding: compact ? 20 : 28
    property color hubTint: Qt.rgba(1, 1, 1, 0.2)
    property color gradientTop: "#0F3D5E"
    property color gradientMiddle: "#1565C0"
    property color gradientBottom: "#00838F"
    property bool greenHub: false
    default property alias extraContent: extraContainer.data

    implicitHeight: contentCol.implicitHeight + topPadding + bottomPadding

    Item {
        anchors.fill: parent
        clip: true

        Rectangle {
            id: bgRect
            anchors.left: parent.left
            anchors.right: parent.right
            anchors.bottom: parent.bottom
            anchors.top: parent.top
            anchors.topMargin: root.floating ? 0 : -root.cornerRadius
            radius: root.cornerRadius
            gradient: Gradient {
                GradientStop { position: 0.0; color: root.gradientTop }
                GradientStop { position: 0.5; color: root.gradientMiddle }
                GradientStop { position: 1.0; color: root.gradientBottom }
            }
        }

        // Three concentric translucent white rings
        Repeater {
            model: root.showRings ? 3 : 0
            Rectangle {
                id: ring
                readonly property real baseDiameter: root.hubSize + (index + 1) * (root.compact ? 44 : 64)
                readonly property real baseAlpha: 0.14 - index * 0.035

                anchors.centerIn: parent
                anchors.verticalCenterOffset: -(contentCol.height - root.hubSize) * 0.25
                width: baseDiameter
                height: baseDiameter
                radius: baseDiameter / 2
                color: Qt.rgba(1, 1, 1, index === 0 ? 0.06 : 0.025)
                border.width: 1
                border.color: Qt.rgba(1, 1, 1, baseAlpha)

                SequentialAnimation on scale {
                    running: root.animating && root.visible
                    loops: Animation.Infinite
                    NumberAnimation {
                        from: 0.9
                        to: 1.1
                        duration: 2400
                        easing.type: Easing.InOutCubic
                    }
                    NumberAnimation {
                        from: 1.1
                        to: 0.9
                        duration: 2400
                        easing.type: Easing.InOutCubic
                    }
                }

                SequentialAnimation on opacity {
                    running: root.animating && root.visible
                    loops: Animation.Infinite
                    NumberAnimation {
                        from: 1.0
                        to: 0.35
                        duration: 2400
                        easing.type: Easing.InOutCubic
                    }
                    NumberAnimation {
                        from: 0.35
                        to: 1.0
                        duration: 2400
                        easing.type: Easing.InOutCubic
                    }
                }
            }
        }
    }

    ColumnLayout {
        id: contentCol
        anchors.left: parent.left
        anchors.right: parent.right
        anchors.top: parent.top
        anchors.topMargin: root.topPadding
        anchors.leftMargin: 20
        anchors.rightMargin: 20
        spacing: root.compact ? 8 : 12

        // Frosted circular hub with soft elevation ring
        Item {
            Layout.alignment: Qt.AlignHCenter
            Layout.preferredWidth: root.hubSize + 12
            Layout.preferredHeight: root.hubSize + 12

            Rectangle {
                anchors.centerIn: parent
                width: root.hubSize + 10
                height: root.hubSize + 10
                radius: width / 2
                color: root.greenHub ? Qt.rgba(67/255, 160/255, 71/255, 0.25) : Qt.rgba(0, 0, 0, 0.16)
            }

            Rectangle {
                anchors.centerIn: parent
                width: root.hubSize
                height: root.hubSize
                radius: width / 2
                color: root.greenHub ? Qt.rgba(67/255, 160/255, 71/255, 0.85) : root.hubTint
                border.width: 1.5
                border.color: Qt.rgba(1, 1, 1, 0.5)

                Kirigami.Icon {
                    anchors.centerIn: parent
                    source: root.iconName
                    implicitWidth: root.hubSize * 0.5
                    implicitHeight: root.hubSize * 0.5
                    color: "white"
                    isMask: true
                }
            }
        }

        QQC2.Label {
            visible: root.title.length > 0
            text: root.title
            color: "white"
            font.pixelSize: root.compact ? 20 : 23
            font.bold: true
            horizontalAlignment: Text.AlignHCenter
            elide: Text.ElideRight
            Layout.fillWidth: true
            Layout.alignment: Qt.AlignHCenter
        }

        QQC2.Label {
            visible: root.subtitle.length > 0
            text: root.subtitle
            color: Qt.rgba(1, 1, 1, 0.85)
            font.pixelSize: 13
            horizontalAlignment: Text.AlignHCenter
            wrapMode: Text.Wrap
            Layout.fillWidth: true
            Layout.alignment: Qt.AlignHCenter
        }

        ColumnLayout {
            id: extraContainer
            visible: children.length > 0
            Layout.alignment: Qt.AlignHCenter
            Layout.topMargin: 4
            spacing: 6
        }
    }
}
