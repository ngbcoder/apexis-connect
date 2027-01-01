/*
 * SPDX-FileCopyrightText: 2018 Nicolas Fella <nicolas.fella@gmx.de>
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import org.kde.kirigami as Kirigami
import org.kde.kdeconnect

Kirigami.Page
{
    id: root
    title: i18nd("kdeconnect-app", "Volume control")
    property QtObject pluginInterface
    property QtObject device

    ListView {
        id: sinkList
        anchors.fill: parent
        spacing: 12
        topMargin: 12
        bottomMargin: 24
        focus: true

        model: RemoteSinksModel {
            deviceId: pluginInterface.deviceId
        }
        delegate: Item {
            width: ListView.view.width
            height: sinkCard.implicitHeight
            onActiveFocusChanged: if (activeFocus) muteButton.forceActiveFocus(Qt.TabFocusReason)

            Rectangle {
                id: sinkCard
                anchors.left: parent.left
                anchors.right: parent.right
                anchors.leftMargin: 16
                anchors.rightMargin: 16
                implicitHeight: sinkCol.implicitHeight + 32
                radius: 16
                color: Kirigami.Theme.alternateBackgroundColor
                border.width: 1
                border.color: Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)

                ColumnLayout {
                    id: sinkCol
                    anchors.fill: parent
                    anchors.margins: 16
                    spacing: 10

                    RowLayout {
                        Layout.fillWidth: true
                        spacing: 12

                        IconBadge {
                            iconName: muted ? "player-volume-muted" : "player-volume"
                            badgeSize: 36
                        }

                        Label {
                            text: description
                            elide: Text.ElideRight
                            font.weight: Font.Medium
                            Layout.fillWidth: true
                        }
                    }

                    RowLayout {
                        Layout.fillWidth: true
                        spacing: 10

                        Button {
                            id: muteButton
                            icon.name: muted ? "player-volume-muted" : "player-volume"
                            KeyNavigation.right: volumeSlider
                            onClicked: muted = !muted
                        }

                        Slider {
                            id: volumeSlider
                            Layout.fillWidth: true
                            from: 0
                            value: volume
                            to: maxVolume
                            onMoved: volume = value
                        }
                    }
                }
            }
        }
    }
}

