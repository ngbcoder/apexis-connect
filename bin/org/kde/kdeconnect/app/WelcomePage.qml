/*
 * SPDX-FileCopyrightText: 2025 KDE Connect Contributors
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls as Controls
import QtQuick.Layouts
import org.kde.kirigami as Kirigami

Item {
    id: root

    // Brand vertical gradient background
    Rectangle {
        anchors.fill: parent
        gradient: Gradient {
            GradientStop { position: 0.0; color: "#0F3D5E" }
            GradientStop { position: 0.5; color: "#1565C0" }
            GradientStop { position: 1.0; color: "#00838F" }
        }
    }

    // Three pulsing concentric translucent white rings
    Repeater {
        model: 3
        Rectangle {
            anchors.centerIn: parent
            width: (index + 1) * Kirigami.Units.gridUnit * 12
            height: width
            radius: width / 2
            color: Qt.rgba(1, 1, 1, index === 0 ? 0.06 : 0.025)
            border.color: Qt.rgba(1, 1, 1, 0.16 - index * 0.04)
            border.width: 1

            SequentialAnimation on scale {
                running: root.visible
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
                running: root.visible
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

    // Header
    ColumnLayout {
        anchors.top: parent.top
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: Kirigami.Units.largeSpacing * 2.5
        spacing: Kirigami.Units.smallSpacing

        Controls.Label {
            text: i18nc("@title", "Super Device")
            font.pixelSize: 24
            font.bold: true
            color: "white"
            horizontalAlignment: Text.AlignHCenter
            Layout.alignment: Qt.AlignHCenter
        }

        Controls.Label {
            text: i18nc("@subtitle", "Collaborated with KDE Connect")
            font.pixelSize: 13
            color: Qt.rgba(1, 1, 1, 0.85)
            horizontalAlignment: Text.AlignHCenter
            Layout.alignment: Qt.AlignHCenter
        }
    }

    // Top-left back arrow
    Controls.ToolButton {
        anchors.top: parent.top
        anchors.left: parent.left
        anchors.margins: Kirigami.Units.largeSpacing
        icon.name: "go-previous"
        icon.color: "white"
        flat: true
    }

    // Top-right info icon
    Controls.ToolButton {
        anchors.top: parent.top
        anchors.right: parent.right
        anchors.margins: Kirigami.Units.largeSpacing
        icon.name: "help-about"
        icon.color: "white"
        flat: true
    }

    // Center Hub: frosted circular node with subtle shadow and green status badge
    Rectangle {
        id: centerHubShadow
        anchors.centerIn: centerHub
        width: centerHub.width + 12
        height: width
        radius: width / 2
        color: Qt.rgba(0, 0, 0, 0.16)
    }

    Rectangle {
        id: centerHub
        anchors.centerIn: parent
        width: Kirigami.Units.gridUnit * 8
        height: width
        radius: width / 2
        color: Qt.rgba(1, 1, 1, 0.2)
        border.color: Qt.rgba(1, 1, 1, 0.5)
        border.width: 1.5

        Kirigami.Icon {
            anchors.centerIn: parent
            source: "smartphone"
            implicitWidth: parent.width * 0.5
            implicitHeight: parent.height * 0.5
            color: "white"
            isMask: true
        }

        // Small connected earbuds badge on bottom-right edge
        Rectangle {
            anchors.right: parent.right
            anchors.bottom: parent.bottom
            anchors.rightMargin: -Kirigami.Units.gridUnit * 0.5
            anchors.bottomMargin: -Kirigami.Units.gridUnit * 0.5
            width: Kirigami.Units.gridUnit * 3.5
            height: width
            radius: width / 2
            color: "#43A047"
            border.color: Qt.rgba(1, 1, 1, 0.5)
            border.width: 1.5

            Kirigami.Icon {
                anchors.centerIn: parent
                source: "audio-headphones"
                implicitWidth: parent.width * 0.55
                implicitHeight: parent.height * 0.55
                color: "white"
                isMask: true
            }
        }
    }

    // Orbiting Node: Sound X (speaker) above-right
    Rectangle {
        x: parent.width / 2 + Kirigami.Units.gridUnit * 10
        y: parent.height / 2 - Kirigami.Units.gridUnit * 10
        width: Kirigami.Units.gridUnit * 5
        height: width
        radius: width / 2
        color: Qt.rgba(1, 1, 1, 0.18)
        border.color: Qt.rgba(1, 1, 1, 0.4)
        border.width: 1

        ColumnLayout {
            anchors.centerIn: parent
            spacing: 2
            Kirigami.Icon {
                source: "audio-speakers"
                implicitWidth: parent.parent.width * 0.4
                implicitHeight: parent.parent.height * 0.4
                color: "white"
                isMask: true
                Layout.alignment: Qt.AlignHCenter
            }
            Controls.Label {
                text: "Sound X"
                font.pixelSize: 10
                color: "white"
                Layout.alignment: Qt.AlignHCenter
            }
        }
    }

    // Orbiting Node: Vision (TV) to the left
    Rectangle {
        x: parent.width / 2 - Kirigami.Units.gridUnit * 15
        y: parent.height / 2 - Kirigami.Units.gridUnit * 2.5
        width: Kirigami.Units.gridUnit * 5
        height: width
        radius: width / 2
        color: Qt.rgba(1, 1, 1, 0.18)
        border.color: Qt.rgba(1, 1, 1, 0.4)
        border.width: 1

        ColumnLayout {
            anchors.centerIn: parent
            spacing: 2
            Kirigami.Icon {
                source: "video-display"
                implicitWidth: parent.parent.width * 0.4
                implicitHeight: parent.parent.height * 0.4
                color: "white"
                isMask: true
                Layout.alignment: Qt.AlignHCenter
            }
            Controls.Label {
                text: "Vision"
                font.pixelSize: 10
                color: "white"
                Layout.alignment: Qt.AlignHCenter
            }
        }
    }

    // Small circular device-switch icon on far-right edge
    Rectangle {
        anchors.right: parent.right
        anchors.verticalCenter: parent.verticalCenter
        anchors.rightMargin: Kirigami.Units.largeSpacing
        width: Kirigami.Units.gridUnit * 3
        height: width
        radius: width / 2
        color: Qt.rgba(1, 1, 1, 0.18)
        border.color: Qt.rgba(1, 1, 1, 0.4)
        border.width: 1

        Kirigami.Icon {
            anchors.centerIn: parent
            source: "view-refresh"
            implicitWidth: parent.width * 0.5
            implicitHeight: parent.height * 0.5
            color: "white"
            isMask: true
        }
    }

    // Bottom frosted info pill
    Rectangle {
        anchors.bottom: parent.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.bottomMargin: 24
        width: Math.min(bottomInfoLabel.implicitWidth + 32, parent.width - 32)
        height: bottomInfoLabel.implicitHeight + 16
        radius: 12
        color: Qt.rgba(1, 1, 1, 0.14)
        border.width: 1
        border.color: Qt.rgba(1, 1, 1, 0.4)

        Controls.Label {
            id: bottomInfoLabel
            anchors.centerIn: parent
            width: Math.min(implicitWidth, root.width - 64)
            text: i18nc("@info", "Make sure to install KDE Connect on your other devices.")
            color: Qt.rgba(1, 1, 1, 0.9)
            font.pixelSize: 12
            horizontalAlignment: Text.AlignHCenter
            wrapMode: Text.Wrap
        }
    }
}
