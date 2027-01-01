/*
 * SPDX-FileCopyrightText: 2018 Aleix Pol Gonzalez <aleixpol@kde.org>
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import org.kde.kirigami as Kirigami

Kirigami.Page
{
    id: mousepad
    title: i18nd("kdeconnect-app", "Presentation Remote")
    property QtObject pluginInterface
    property QtObject device

    actions: [
        Kirigami.Action {
            icon.name: "view-fullscreen"
            text: i18nd("kdeconnect-app", "Enable Full-Screen")
            onTriggered: {
                mousepad.pluginInterface.sendKeyPress("", 25 /*XK_F5*/);
            }
        }
    ]

    padding: 0

    ColumnLayout
    {
        anchors.fill: parent
        spacing: 16

        HeroHeader {
            Layout.fillWidth: true
            compact: true
            iconName: "view-presentation"
            title: i18nd("kdeconnect-app", "Presentation Remote")
            subtitle: device ? device.name : ""
        }

        RowLayout {
            Layout.fillWidth: true
            Layout.leftMargin: 16
            Layout.rightMargin: 16
            spacing: 12

            Button {
                focus: true
                Layout.fillWidth: true
                Layout.preferredHeight: 52
                icon.name: "media-skip-backward"
                Accessible.name: i18nc("@action:button accessible", "Previous Slide")
                onClicked: mousepad.pluginInterface.sendKeyPress("p");
                KeyNavigation.right: forwardButton

                background: Rectangle {
                    radius: 14
                    color: parent.hovered
                        ? Qt.rgba(21/255, 101/255, 192/255, 0.18)
                        : Kirigami.Theme.alternateBackgroundColor
                    border.width: 1
                    border.color: Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.12)
                }
            }
            Button {
                id: forwardButton
                Layout.fillWidth: true
                Layout.preferredHeight: 52
                icon.name: "media-skip-forward"
                Accessible.name: i18nc("@action:button accessible", "Next Slide")
                onClicked: mousepad.pluginInterface.sendKeyPress("n");

                background: Rectangle {
                    radius: 14
                    color: parent.hovered ? "#1976D2" : "#1565C0"
                }
            }
        }

        Item { Layout.fillHeight: true }
    }
}
