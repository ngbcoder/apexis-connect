/*
 * SPDX-FileCopyrightText: 2015 Aleix Pol Gonzalez <aleixpol@kde.org>
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls as QQC2
import QtQuick.Layouts
import org.kde.kirigami as Kirigami
import org.kde.kdeconnect
import org.kde.config as KConfig

Kirigami.ApplicationWindow {
    id: root
    property int columnWidth: Kirigami.Units.gridUnit * 13

    property string pendingDeviceId
    property string pendingPluginConfig

    minimumWidth: Kirigami.Units.gridUnit * 15
    minimumHeight: Kirigami.Units.gridUnit * 15
    wideScreen: width > columnWidth * 5
    pageStack.globalToolBar.canContainHandles: true
    pageStack.globalToolBar.showNavigationButtons: applicationWindow().pageStack.currentIndex > 0 ? Kirigami.ApplicationHeaderStyle.ShowBackButton : 0

    KConfig.WindowStateSaver {
        configGroupName: "MainWindow"
    }

    Shortcut {
        sequences: [StandardKey.Quit]
        onActivated: root.close()
    }

    Component {
        id: deviceComp
        DevicePage {
            onCurrentDeviceChanged: {
                if (!currentDevice) {
                    pageStack.clear();
                    pageStack.push(Qt.resolvedUrl("WelcomePage.qml"));
                }
            }
        }
    }

    function openDevice(deviceId, pluginConfig) {
        if (devicesModel.busy) {
            root.pendingDeviceId = deviceId;
            root.pendingPluginConfig = pluginConfig;
            return;
        }

        root.pendingDeviceId = "";
        root.pendingPluginConfig = "";

        pageStack.clear();
        let device = devicesModel.deviceForId(deviceId);
        if (!device) {
            console.warn("Could not find", deviceId);
            return;
        }
        let devicePage = pageStack.push(deviceComp, {
            currentDevice: device
        });

        if (pluginConfig) {
            let settingsPage = devicePage.openSettings();
            settingsPage.openConfiguration(pluginConfig, pluginConfig)
        }
    }

    DevicesModel {
        id: devicesModel
        onBusyChanged: (busy) => {
            if (!busy && root.pendingDeviceId) {
                root.openDevice(root.pendingDeviceId, root.pendingPluginConfig);
            }
        }
    }

    globalDrawer: Kirigami.OverlayDrawer {
        id: drawer
        edge: Qt.application.layoutDirection === Qt.RightToLeft ? Qt.RightEdge : Qt.LeftEdge
        modal: Kirigami.Settings.isMobile || (applicationWindow().width < Kirigami.Units.gridUnit * 50 && !collapsed) // Only modal when not collapsed, otherwise collapsed won't show.
        width: Kirigami.Units.gridUnit * 16
        onModalChanged: drawerOpen = !modal

        Behavior on width {
            NumberAnimation {
                duration: Kirigami.Units.longDuration
                easing.type: Easing.InOutQuad
            }
        }
        Kirigami.Theme.colorSet: Kirigami.Theme.Window

        handleClosedIcon.source: modal ? null : "sidebar-expand-left"
        handleOpenIcon.source: modal ? null : "sidebar-collapse-left"
        handleClosedToolTip: i18nc("@action:button", "Open device list")
        handleOpenToolTip: i18nc("@action:button", "Close device list")
        handle.Accessible.name: drawerOpen ? handleOpenToolTip : handleClosedToolTip
        handleVisible: modal

        leftPadding: 0
        rightPadding: 0
        topPadding: 0
        bottomPadding: 0

        contentItem: ColumnLayout {
            spacing: 0
            QQC2.ToolBar {
                Layout.fillWidth: true
                Layout.preferredHeight: pageStack.globalToolBar.preferredHeight

                contentItem: RowLayout {
                    spacing: 0

                    Kirigami.Heading {
                        text: i18nd("kdeconnect-app", "Devices")
                        elide: Qt.ElideRight

                        Layout.fillWidth: true
                        Layout.leftMargin: Kirigami.Units.largeSpacing
                    }

                    QQC2.ToolButton {
                        text: i18nc("@action:button", "Refresh")
                        icon.name: 'view-refresh-symbolic'
                        display: QQC2.AbstractButton.IconOnly
                        Accessible.name: i18nc("@action:button accessible", "Refresh Devices")

                        QQC2.ToolTip.text: text
                        QQC2.ToolTip.delay: Kirigami.Units.toolTipDelay
                        QQC2.ToolTip.visible: hovered

                        Keys.onDownPressed: event => {
                            devices.currentIndex = 0;
                            event.accepted = false // Pass to KeyNavigation.down
                        }
                        KeyNavigation.down: devices

                        onClicked: {
                            //refresh
                            DaemonDbusInterface.forceOnNetworkChange();
                        }
                    }
                }
            }
            HeroHeader {
                Layout.fillWidth: true
                compact: true
                iconName: "kdeconnect"
                title: i18nd("kdeconnect-app", "Devices")
                subtitle: devicesModel.busy
                    ? i18nd("kdeconnect-app", "Scanning...")
                    : i18np("%1 device", "%1 devices", devices.count)
                animating: devicesModel.busy
                topPadding: 16
                bottomPadding: 16
                hubSize: 48
            }

            QQC2.ScrollView {
                Layout.fillWidth: true
                Layout.fillHeight: true
                ListView {
                    id: devices
                    Layout.fillWidth: true
                    clip: true
                    activeFocusOnTab: true
                    keyNavigationEnabled: true
                    spacing: 8
                    topMargin: 8
                    bottomMargin: 16
                    leftMargin: 12
                    rightMargin: 12
                    Accessible.role: Accessible.List

                    section {
                        property: "status"
                        delegate: SectionLabel {
                            width: ListView.view.width - 24
                            leftPadding: 8
                            rightPadding: 8
                            text: switch (parseInt(section)) {
                            case DevicesModel.Paired:
                                return i18nd("kdeconnect-app", "Remembered");
                            case DevicesModel.Reachable:
                                return i18nd("kdeconnect-app", "Available");
                            case (DevicesModel.Reachable | DevicesModel.Paired):
                                return i18nd("kdeconnect-app", "Connected");
                            }
                        }
                    }

                    EmptyStateCard {
                        iconName: "edit-none-symbolic"
                        title: i18nd("kdeconnect-app", "No devices found")
                        anchors.centerIn: parent
                        width: parent.width - 32
                        visible: devices.count === 0 && !devicesModel.busy
                    }

                    QQC2.BusyIndicator {
                        anchors.centerIn: parent
                        visible: devicesModel.busy
                    }

                    model: DevicesSortProxyModel {
                        sourceModel: devicesModel
                    }
                    delegate: QQC2.ItemDelegate {
                        id: delegate
                        readonly property bool isConnected: (model.status & (DevicesModel.Reachable | DevicesModel.Paired)) === (DevicesModel.Reachable | DevicesModel.Paired)
                        readonly property bool isReachable: (model.status & DevicesModel.Reachable) !== 0
                        icon.name: iconName
                        text: Kirigami.MnemonicData.richTextLabel
                        Accessible.name: Kirigami.MnemonicData.plainTextLabel ?? model.name // fallback needed for KF < 6.12
                        width: ListView.view.width - 24
                        highlighted: (pageStack.items[0] as DevicePage)?.currentDevice === device
                        Accessible.role: Accessible.PageTab
                        Accessible.description: toolTip
                        opacity: isReachable ? 1.0 : 0.72
                        padding: 12

                        Kirigami.MnemonicData.enabled: enabled && visible
                        Kirigami.MnemonicData.controlType: Kirigami.MnemonicData.MenuItem
                        Kirigami.MnemonicData.label: model.name

                        Shortcut {
                            sequence: delegate.Kirigami.MnemonicData.sequence
                            onActivated: clicked()
                        }

                        background: Rectangle {
                            radius: 16
                            color: delegate.highlighted
                                ? Qt.rgba(21/255, 101/255, 192/255, 0.16)
                                : delegate.hovered
                                    ? Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.06)
                                    : Kirigami.Theme.alternateBackgroundColor
                            border.width: delegate.highlighted ? 1.5 : 1
                            border.color: delegate.highlighted
                                ? "#1565C0"
                                : Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)
                        }

                        contentItem: RowLayout {
                            spacing: 12

                            IconBadge {
                                iconName: delegate.icon.name
                                badgeSize: 40
                                containerColor: delegate.isConnected
                                    ? Qt.rgba(46/255, 125/255, 50/255, 0.16)
                                    : Qt.rgba(21/255, 101/255, 192/255, 0.14)
                                iconColor: delegate.isConnected ? "#2E7D32" : Kirigami.Theme.textColor
                            }

                            ColumnLayout {
                                Layout.fillWidth: true
                                spacing: 2

                                QQC2.Label {
                                    text: delegate.text
                                    elide: Text.ElideRight
                                    font.weight: delegate.highlighted ? Font.DemiBold : Font.Medium
                                    Layout.fillWidth: true
                                }

                                QQC2.Label {
                                    text: toolTip
                                    elide: Text.ElideRight
                                    font.pixelSize: 12
                                    color: delegate.isConnected ? "#2E7D32" : (delegate.isReachable ? "#1565C0" : Kirigami.Theme.disabledTextColor)
                                    Layout.fillWidth: true
                                }
                            }
                        }

                        onClicked: {
                            pageStack.clear();
                            pageStack.push(deviceComp, {
                                currentDevice: device
                            });
                        }
                    }
                }
            }

            Item {
                Layout.fillHeight: true
                Layout.fillWidth: true
            }

            QQC2.ToolBar {
                Layout.fillWidth: true
                Layout.preferredHeight: pageStack.globalToolBar.preferredHeight
                position: QQC2.ToolBar.Footer

                contentItem: RowLayout {
                    spacing: Kirigami.Units.smallSpacing
                    QQC2.Label {
                        text: announcedNameProperty.value
                        elide: Qt.ElideRight

                        Layout.fillWidth: true
                        Layout.leftMargin: Kirigami.Units.largeSpacing

                        DBusProperty {
                            id: announcedNameProperty
                            object: DaemonDbusInterface
                            read: "announcedName"
                            defaultValue: ""
                        }
                    }

                    QQC2.ToolButton {
                        text: i18nc("@action:button", "Settings")
                        icon.name: "settings-configure"
                        display: QQC2.AbstractButton.IconOnly

                        QQC2.ToolTip.text: text
                        QQC2.ToolTip.delay: Kirigami.Units.toolTipDelay
                        QQC2.ToolTip.visible: hovered

                        Keys.onUpPressed: event => {
                            devices.currentIndex = devices.count-1;
                            event.accepted = false; // Pass to KeyNavigation.up
                        }
                        KeyNavigation.up: devices

                        onClicked: pageStack.pushDialogLayer(Qt.resolvedUrl("Settings.qml"), {}, {
                            title: i18n("Settings")
                        })
                    }
                }
            }
        }
    }

    contextDrawer: Kirigami.ContextDrawer {
        id: contextDrawer
    }

    pageStack.initialPage: Qt.resolvedUrl("WelcomePage.qml")
    pageStack.Keys.onEscapePressed: {
        if (pageStack.currentIndex) {
            pageStack.removePage(pageStack.currentIndex)
        }
    }

    Component.onCompleted: devices.forceActiveFocus()
}
