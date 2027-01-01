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

Kirigami.ScrollablePage
{
    id: root
    title: i18nd("kdeconnect-app", "Run command")
    property QtObject pluginInterface
    property QtObject device

    actions: [
        Kirigami.Action {
            icon.name: "document-edit"
            text: i18nd("kdeconnect-app", "Edit commands")
            onTriggered: {
                pluginInterface.editCommands();
                showPassiveNotification(i18nd("kdeconnect-app", "You can edit commands on the connected device"));
            }
        }
    ]

    ListView {
        id: commandsList
        spacing: 8
        topMargin: 12
        bottomMargin: 24
        model: RemoteCommandsModel {
            deviceId: pluginInterface.deviceId
        }
        delegate: Item {
            width: ListView.view.width
            height: delegate.implicitHeight

            ItemDelegate {
                id: delegate
                anchors.left: parent.left
                anchors.right: parent.right
                anchors.leftMargin: 16
                anchors.rightMargin: 16
                padding: 12
                text: name

                background: Rectangle {
                    radius: 16
                    color: delegate.hovered
                        ? Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.06)
                        : Kirigami.Theme.alternateBackgroundColor
                    border.width: 1
                    border.color: Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)
                }

                contentItem: RowLayout {
                    spacing: 12

                    IconBadge {
                        iconName: "utilities-terminal"
                        badgeSize: 40
                    }

                    ColumnLayout {
                        Layout.fillWidth: true
                        spacing: 2

                        Label {
                            text: delegate.text
                            elide: Text.ElideRight
                            font.weight: Font.Medium
                            Layout.fillWidth: true
                        }

                        Label {
                            text: command
                            elide: Text.ElideRight
                            font.pixelSize: 12
                            color: Kirigami.Theme.disabledTextColor
                            Layout.fillWidth: true
                        }
                    }
                }

                onClicked: pluginInterface.triggerCommand(key)
            }
        }

        EmptyStateCard {
            visible: commandsList.count === 0
            iconName: "utilities-terminal"
            title: i18nd("kdeconnect-app", "No commands defined")
            anchors.centerIn: parent
            width: Math.min(parent.width - 32, 340)
        }
    }
}

