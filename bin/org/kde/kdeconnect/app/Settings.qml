// SPDX-FileCopyrightText: 2022 Carl Schwan <carl@carlschwan.eu>
// SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL

import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import org.kde.kirigami as Kirigami
import org.kde.kirigamiaddons.formcard as FormCard
import org.kde.kdeconnect
import org.kde.kdeconnect.app

Kirigami.ScrollablePage
{
    id: page
    title: i18nc("@title:window", "Settings")
    leftPadding: 0
    rightPadding: 0
    topPadding: 0
    bottomPadding: 24

    DBusProperty {
        id: announcedNameProperty
        object: DaemonDbusInterface
        read: "announcedName"
        defaultValue: ""
    }

    ColumnLayout
    {
        spacing: 12

        HeroHeader {
            Layout.fillWidth: true
            compact: true
            iconName: "kdeconnect"
            title: i18nc("@title:window", "Settings")
            subtitle: announcedNameProperty.value

            Rectangle {
                visible: announcedNameProperty.value.length > 0
                radius: 10
                color: Qt.rgba(1, 1, 1, 0.16)
                border.width: 1
                border.color: Qt.rgba(1, 1, 1, 0.4)
                implicitWidth: badgeText.implicitWidth + 20
                implicitHeight: 26

                Label {
                    id: badgeText
                    anchors.centerIn: parent
                    text: i18n("KDE Connect")
                    color: "white"
                    font.pixelSize: 12
                }
            }
        }

        FormCard.FormCard {
            Layout.fillWidth: true
            Layout.leftMargin: 16
            Layout.rightMargin: 16

            FormCard.FormTextFieldDelegate {
                id: deviceNameField
                text: announcedNameProperty.value
                onAccepted: DaemonDbusInterface.setAnnouncedName(text);
                label: i18n("Device name")
            }
        }

        SectionLabel {
            text: i18nc("@title:group", "Backends")
            Layout.fillWidth: true
        }

        FormCard.FormCard {
            Layout.fillWidth: true
            Layout.leftMargin: 16
            Layout.rightMargin: 16

            DBusProperty {
                id: linkProvidersProperty
                object: DaemonDbusInterface
                read: "linkProviders"
                defaultValue: []
            }
            visible: linkProvidersProperty.value.length > 0

            Repeater {
                model: linkProvidersProperty.value

                FormCard.FormCheckDelegate {
                    required property string modelData

                    readonly property string displayName: modelData.split('|')[0]
                    readonly property string internalName: modelData.split('|')[1]

                    checked: modelData.split('|')[2] === 'enabled'
                    text: displayName

                    onToggled: DaemonDbusInterface.setLinkProviderState(internalName, checked);
                }
            }
        }

        SectionLabel {
            text: i18n("About")
            Layout.fillWidth: true
        }

        FormCard.FormCard {
            Layout.fillWidth: true
            Layout.leftMargin: 16
            Layout.rightMargin: 16

            FormCard.FormButtonDelegate {
                text: i18n("About KDE Connect")
                onClicked: applicationWindow().pageStack.layers.push(Qt.createComponent("org.kde.kirigamiaddons.formcard", "AboutPage"))
                icon.name: 'kdeconnect'
            }

            FormCard.FormDelegateSeparator {}

            FormCard.FormButtonDelegate {
                text: i18n("About KDE")
                onClicked: applicationWindow().pageStack.layers.push(Qt.createComponent("org.kde.kirigamiaddons.formcard", "AboutKDEPage"))
                icon.name: 'kde'
            }
        }
    }

    footer: ToolBar {
        contentItem: RowLayout {
            Item { Layout.fillWidth: true }
            Button {
                text: i18n("Close")
                display: AbstractButton.TextOnly
                onClicked: {
                    DaemonDbusInterface.setAnnouncedName(deviceNameField.text);
                    page.Kirigami.PageStack.closeDialog();
                }
            }
        }
    }
}
