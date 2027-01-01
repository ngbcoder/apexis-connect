/*
 * SPDX-FileCopyrightText: 2019 Nicolas Fella <nicolas.fella@gmx.de>
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import org.kde.kirigami as Kirigami
import org.kde.kitemmodels as KItemModels
import org.kde.kdeconnect

Kirigami.ScrollablePage {
    id: root

    property string device
    property string filterString
    readonly property bool isPluginSettingsPage: true

    title: i18n("Plugin Settings")

    function openConfiguration(pluginName) {
        let source = pluginModel.pluginSource(pluginName);
        console.log("source", source);
        return devicePage = pageStack.push(source, {
            title: pluginModel.pluginDisplayName(pluginName),
            device: root.device,
        });
    }

    header: Control {
        topPadding: Kirigami.Units.smallSpacing
        bottomPadding: Kirigami.Units.smallSpacing
        leftPadding: Kirigami.Units.smallSpacing
        rightPadding: Kirigami.Units.smallSpacing

        background: Rectangle {
            Kirigami.Theme.colorSet: Kirigami.Theme.Window
            Kirigami.Theme.inherit: false
            color: Kirigami.Theme.backgroundColor

            Kirigami.Separator {
                anchors {
                    left: parent.left
                    bottom: parent.bottom
                    right: parent.right
                }
            }
        }

        contentItem: Kirigami.SearchField {
            id: searchField
            onTextChanged: root.filterString = text;
            autoAccept: false
            focus: true
            Keys.onDownPressed: event => {
                pluginList.currentIndex = 0;
                event.accepted = false; // Pass to KeyNavigation.down
            }
            KeyNavigation.down: pluginList
        }
    }

    ListView {
        id: pluginList
        spacing: 8
        topMargin: 12
        bottomMargin: 24
        Accessible.role: Accessible.List
        model: KItemModels.KSortFilterProxyModel {
            filterString: root.filterString
            filterRoleName: "name"
            filterCaseSensitivity: Qt.CaseInsensitive

            sourceModel: PluginModel {
                id: pluginModel
                deviceId: device
            }
        }

        delegate: Item {
            width: ListView.view.width
            height: pluginDelegate.implicitHeight

            ItemDelegate {
                id: pluginDelegate

                anchors.left: parent.left
                anchors.right: parent.right
                anchors.leftMargin: 16
                anchors.rightMargin: 16
                padding: 12

                required property var model

                checkable: true
                checked: model.isChecked

                KeyNavigation.tab: settingsButton
                KeyNavigation.right: settingsButton

                Accessible.description: model.description
                Accessible.role: Accessible.CheckBox

                onToggled: {
                    pluginList.currentIndex = model.index
                    model.isChecked = !model.isChecked
                }

                background: Rectangle {
                    radius: 16
                    color: pluginDelegate.hovered
                        ? Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.06)
                        : Kirigami.Theme.alternateBackgroundColor
                    border.width: 1
                    border.color: pluginDelegate.checked
                        ? Qt.rgba(21/255, 101/255, 192/255, 0.35)
                        : Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)
                }

                contentItem: RowLayout {
                    spacing: 12

                    CheckBox {
                        id: serviceCheck
                        Layout.alignment: Qt.AlignVCenter
                        checked: pluginDelegate.model.isChecked

                        activeFocusOnTab: false
                        onToggled: {
                            pluginDelegate.model.isChecked = checked
                        }

                        Accessible.ignored: true
                    }

                    IconBadge {
                        iconName: pluginDelegate.model.iconName
                        badgeSize: 40
                    }

                    ColumnLayout {
                        spacing: 2
                        Layout.fillWidth: true
                        Layout.alignment: Qt.AlignVCenter

                        Label {
                            Layout.fillWidth: true
                            text: pluginDelegate.model.name
                            elide: Text.ElideRight
                            font.weight: Font.Medium
                        }

                        Label {
                            Layout.fillWidth: true
                            text: pluginDelegate.model.description
                            elide: Text.ElideRight
                            font.pixelSize: 12
                            color: Kirigami.Theme.disabledTextColor
                        }
                    }

                    ToolButton {
                        id: settingsButton

                        visible: pluginDelegate.model.configSource != ""

                        icon.name: "settings-configure"

                        onClicked: {
                            pageStack.push(pluginDelegate.model.configSource, {
                                title: pluginDelegate.model.name,
                                device: root.device,
                            });
                        }
                    }
                }
            }
        }
    }
}
