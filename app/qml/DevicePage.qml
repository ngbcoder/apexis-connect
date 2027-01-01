/*
 * SPDX-FileCopyrightText: 2015 Aleix Pol Gonzalez <aleixpol@kde.org>
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtCore
import QtQuick.Controls as QQC2
import QtQuick.Layouts
import QtQuick.Dialogs
import QtQml.Models
import org.kde.kirigami as Kirigami
import org.kde.kdeconnect

Kirigami.ScrollablePage {
    id: root
    property QtObject currentDevice
    title: currentDevice.name
    leftPadding: 0
    rightPadding: 0
    topPadding: 0
    bottomPadding: 24

    BatteryInfo {
        id: batteryInfo
        device: root.currentDevice
    }

    ConnectivityInfo {
        id: connectivityInfo
        device: root.currentDevice
    }

    function openSettings()
    {
        for (let index = 0; index < pageStack.depth; ++index) {
            const page = pageStack.get(index);
            if (page.isPluginSettingsPage && page.device === currentDevice.id()) {
                pageStack.currentIndex = index;
                return page;
            }
        }

        return pageStack.push(
            Qt.resolvedUrl("PluginSettings.qml"),
            {device: currentDevice.id()}
        );
    }

    actions: [
        Kirigami.Action {
            icon.name: "network-disconnect"
            onTriggered: {
                root.currentDevice.unpair()
                pageStack.pop(0)
            }
            text: i18nd("kdeconnect-app", "Unpair")
            visible: root.currentDevice && root.currentDevice.isPaired
        },
        Kirigami.Action {
            icon.name: "settings-configure"
            text: i18n("Plugin Settings")
            visible: root.currentDevice && root.currentDevice.isPaired && root.currentDevice.isReachable
            onTriggered: {
                root.openSettings();
            }
        }
    ]

    ListView {
        id: pluginsListView
        spacing: 8
        bottomMargin: 24

        header: ColumnLayout {
            width: pluginsListView.width
            spacing: 12

            HeroHeader {
                Layout.fillWidth: true
                compact: true
                topPadding: 20
                bottomPadding: 20
                hubSize: 56
                iconName: !root.currentDevice.isReachable
                    ? "network-offline"
                    : (root.currentDevice.iconName || "smartphone")
                title: root.currentDevice.name
                subtitle: {
                    if (!root.currentDevice.isReachable) {
                        return i18nd("kdeconnect-app", "This device is not reachable");
                    }
                    if (root.currentDevice.isPairRequestedByPeer || root.currentDevice.isPairRequested) {
                        return i18nd("kdeconnect-app", "Pair requested");
                    }
                    if (!root.currentDevice.isPaired) {
                        return i18nd("kdeconnect-app", "This device is not paired.");
                    }
                    return batteryInfo.hasBattery ? batteryInfo.displayString : i18nd("kdeconnect-app", "Connected");
                }
                animating: root.currentDevice.isPairRequested || root.currentDevice.isPairRequestedByPeer
                greenHub: root.currentDevice.isPairRequestedByPeer

                Rectangle {
                    visible: root.currentDevice.isPairRequested || root.currentDevice.isPairRequestedByPeer
                    radius: 10
                    color: Qt.rgba(1, 1, 1, 0.18)
                    border.width: 1
                    border.color: Qt.rgba(1, 1, 1, 0.4)
                    implicitWidth: keyLabel.implicitWidth + 24
                    implicitHeight: 28

                    QQC2.Label {
                        id: keyLabel
                        anchors.centerIn: parent
                        text: i18n("Key: %1", root.currentDevice.verificationKey)
                        color: "white"
                        font.pixelSize: 13
                        font.weight: Font.DemiBold
                    }
                }
            }

            StatusBannerCard {
                Layout.fillWidth: true
                Layout.leftMargin: 16
                Layout.rightMargin: 16
                visible: root.currentDevice && !root.currentDevice.isReachable
                warning: true
                iconName: "network-offline"
                message: i18nd("kdeconnect-app", "This device is not reachable")
            }

            Item {
                Layout.fillWidth: true
                Layout.preferredHeight: 4
                visible: root.currentDevice && root.currentDevice.isReachable && root.currentDevice.isPaired
            }
        }

        section.property: "section"
        section.delegate: SectionLabel {
            width: ListView.view.width
            leftPadding: 20
            rightPadding: 20
            text: switch (section) {
                case "action":
                    return i18nc("@title:group device page section header", "Actions");
                case "control":
                    return i18nc("@title:group device page section header", "Controls");
                case "info":
                    return i18nc("@title:group device page section header", "Information");
            }
        }
        Accessible.role: Accessible.List

        model: DelegateModel{
            id: pluginModel
            model: pluginsListView.plugins
            groups: [
                DelegateModelGroup {name: "loadedPlugins"}
            ]
            filterOnGroup: "loadedPlugins"
            property int numberPluginsLoaded: pluginsListView.plugins.filter(plugin => !plugin.hidden && (plugin.loaded || plugin.section === "info")).length ?? 0
            onNumberPluginsLoadedChanged: update()

            function update() {
                for (let i = 0; i < items.count; ++i) {
                    let item = items.get(i);
                    item.inLoadedPlugins = !item.model.hidden && (item.model.loaded || (item.model.section === "info" && root.currentDevice.isPaired))
                }
            }

            delegate: Item {
                width: pluginsListView.width
                height: pluginDelegate.implicitHeight

                QQC2.ItemDelegate {
                    id: pluginDelegate
                    readonly property bool hasSegments: modelData.segments.length > 0
                    anchors.left: parent.left
                    anchors.right: parent.right
                    anchors.leftMargin: 16
                    anchors.rightMargin: 16
                    text: hasSegments ? "" : Kirigami.MnemonicData.richTextLabel
                    Accessible.name: Kirigami.MnemonicData.plainTextLabel ?? modelData.name // fallback needed for KF < 6.12
                    Accessible.role: modelData.clickable ? Accessible.Button : Accessible.StaticText
                    icon.name: hasSegments ? "" : modelData.iconName
                    implicitHeight: Math.max(64, (hasSegments ? segmentsFlow.implicitHeight : contentRow.implicitHeight) + 24)
                    highlighted: modelData === sharePlugin && dropArea.containsDrag
                    icon.color: "transparent"
                    enabled: true
                    hoverEnabled: modelData.clickable
                    focusPolicy: modelData.clickable ? Qt.StrongFocus : Qt.NoFocus
                    onClicked: {
                        if (modelData.clickable) {
                            modelData.onClick()
                        }
                    }

                    Kirigami.MnemonicData.enabled: modelData.clickable && visible
                    Kirigami.MnemonicData.controlType: Kirigami.MnemonicData.MenuItem
                    Kirigami.MnemonicData.label: modelData.name

                    Shortcut {
                        sequence: pluginDelegate.Kirigami.MnemonicData.sequence
                        onActivated: clicked()
                    }

                    background: Rectangle {
                        radius: 16
                        color: pluginDelegate.highlighted
                            ? Qt.rgba(21/255, 101/255, 192/255, 0.16)
                            : (pluginDelegate.hovered && modelData.clickable)
                                ? Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.06)
                                : Kirigami.Theme.alternateBackgroundColor
                        border.width: pluginDelegate.highlighted ? 1.5 : 1
                        border.color: pluginDelegate.highlighted
                            ? "#1565C0"
                            : Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.08)
                    }

                    contentItem: RowLayout {
                        id: contentRow
                        visible: !pluginDelegate.hasSegments
                        spacing: 12

                        IconBadge {
                            iconName: modelData.iconName
                            badgeSize: 44
                            containerColor: modelData.section === "info"
                                ? Qt.rgba(0/255, 131/255, 143/255, 0.14)
                                : Qt.rgba(21/255, 101/255, 192/255, 0.14)
                        }

                        QQC2.Label {
                            text: pluginDelegate.text
                            elide: Text.ElideRight
                            font.weight: modelData.clickable ? Font.Medium : Font.Normal
                            color: Kirigami.Theme.textColor
                            Layout.fillWidth: true
                        }
                    }

                    Flow {
                        id: segmentsFlow
                        visible: pluginDelegate.hasSegments
                        x: 16
                        y: (pluginDelegate.height - height) / 2
                        width: pluginDelegate.width - 32
                        spacing: Kirigami.Units.largeSpacing

                        Repeater {
                            model: modelData.segments
                            delegate: RowLayout {
                                required property var modelData
                                required property int index
                                spacing: 6

                                QQC2.Label {
                                    visible: index > 0
                                    text: "-"
                                    Layout.rightMargin: Kirigami.Units.largeSpacing - parent.spacing
                                }
                                Kirigami.Icon {
                                    source: modelData.iconName
                                    Layout.preferredWidth: 20
                                    Layout.preferredHeight: 20
                                }
                                QQC2.Label {
                                    text: modelData.text
                                }
                            }
                        }
                    }

                    MouseArea {
                        anchors.fill: parent
                        visible: !modelData.clickable
                        enabled: visible
                        acceptedButtons: Qt.AllButtons
                        hoverEnabled: true
                        preventStealing: true
                    }
                }
            }
        }

        property list<QtObject> plugins: [
            PluginItem {
                name: i18nd("kdeconnect-app", "Multimedia control")
                interfaceFactory: MprisDbusInterfaceFactory
                component: "mpris.qml"
                pluginName: "mprisremote"
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Notifications")
                interfaceFactory: DeviceNotificationsDbusInterfaceFactory
                component: "NotificationPanel.qml"
                pluginName: "notifications"
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Remote input")
                interfaceFactory: RemoteControlDbusInterfaceFactory
                component: "mousepad.qml"
                pluginName: "remotecontrol"
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Run command")
                interfaceFactory: RemoteCommandsDbusInterfaceFactory
                component: "runcommand.qml"
                pluginName: "remotecommands"
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Presentation Remote")
                interfaceFactory: RemoteKeyboardDbusInterfaceFactory
                component: "presentationRemote.qml"
                pluginName: "remotecontrol"
                section: "control"
                device: root.currentDevice
                hidden: root.currentDevice.type === "phone" || root.currentDevice.type === "tablet"
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Volume control")
                interfaceFactory: RemoteSystemVolumeDbusInterfaceFactory
                component: "volume.qml"
                pluginName: "remotesystemvolume"
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                readonly property QtObject sms: SmsDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "sms"
                name: i18n("SMS Messages")
                onClick: () => sms.launchApp();
                section: "control"
                device: root.currentDevice
            },
            PluginItem {
                readonly property var lockIface: LockDeviceDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "lockdevice"
                name: lockIface.isLocked ? i18nd("kdeconnect-app", "Unlock") : i18nd("kdeconnect-app", "Lock")
                onClick: () => lockIface.isLocked = !lockIface.isLocked;
                section: "action"
                device: root.currentDevice
            },
            PluginItem {
                readonly property var findmyphoneIface: FindMyPhoneDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "findmyphone"
                name: i18nd("kdeconnect-app", "Find Device")
                section: "action"
                onClick: () => findmyphoneIface.ring()
                device: root.currentDevice
            },
            PluginItem {
                readonly property var clipboardIface: ClipboardDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "clipboard"
                name: i18nd("kdeconnect-app", "Send Clipboard")
                onClick: () => clipboardIface.sendClipboard()
                section: "action"
                device: root.currentDevice
            },
            PluginItem {
                id: sharePlugin
                pluginName: "share"
                name: i18nd("kdeconnect-app", "Share File")
                onClick: () => fileDialog.open()
                section: "action"
                device: root.currentDevice
            },
            PluginItem {
                readonly property QtObject sftp: SftpDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "sftp"
                name: i18n("Browse this device")
                onClick: () => sftp.startBrowsing();
                section: "action"
                device: root.currentDevice
            },
            PluginItem {
                readonly property QtObject virtualMonitor: VirtualmonitorDbusInterfaceFactory.create(root.currentDevice.id())
                pluginName: "virtualmonitor"
                name: virtualMonitor.active ? i18n("Stop virtual monitor session") : i18n("Use device as an external monitor")
                onClick: () => {
                    if (virtualMonitor.active) {
                        virtualMonitor.stop();
                    } else {
                        virtualMonitor.requestVirtualMonitor();
                        if (virtualMonitor.lastError.length > 0) {
                            showPassiveNotification(virtualMonitor.lastError)
                        }
                    }
                }
                section: "action"
                device: root.currentDevice
            },
            PluginItem {
                pluginName: "battery"
                name: batteryInfo.displayString
                iconNameOverride: batteryInfo.iconName
                hidden: !batteryInfo.hasBattery
                section: "info"
                device: root.currentDevice
            },
            PluginItem {
                pluginName: "connectivity_report"
                name: connectivityInfo.displayString
                segments: connectivityInfo.segments
                hidden: !connectivityInfo.available
                section: "info"
                device: root.currentDevice
            },
            PluginItem {
                name: i18nd("kdeconnect-app", "Address: %1", root.currentDevice.connectionDescription)
                hidden: !root.currentDevice.isReachable
                section: "info"
                device: root.currentDevice
            }
        ]

        DropArea {
            id: dropArea
            parent: pluginsListView
            anchors.fill: parent
            enabled: sharePlugin.loaded
            onEntered: drag => drag.accepted = drag.hasUrls
            onDropped: drop => {
                fileDialog.shareIface.shareUrls(drop.urls)
                drop.accept(Qt.CopyAction)
            }
        }

        EmptyStateCard {
            iconName: "network-connect"
            title: i18nd("kdeconnect-app", "This device is not paired.")
            anchors.centerIn: parent
            anchors.verticalCenterOffset: 40
            width: Math.min(parent.width - 32, 380)
            visible: root.currentDevice && root.currentDevice.isReachable && !root.currentDevice.isPaired && !root.currentDevice.isPairRequestedByPeer && !root.currentDevice.isPairRequested

            QQC2.Button {
                text: i18ndc("kdeconnect-app", "Request pairing with a given device", "Pair")
                icon.name: "network-connect"
                Layout.preferredHeight: 52
                Layout.preferredWidth: 180
                Layout.alignment: Qt.AlignHCenter
                onClicked: root.currentDevice.requestPairing()

                background: Rectangle {
                    radius: 14
                    color: parent.hovered ? "#1976D2" : "#1565C0"
                }
                contentItem: RowLayout {
                    spacing: 8
                    QQC2.Label {
                        text: parent.parent.text
                        color: "white"
                        font.weight: Font.DemiBold
                        Layout.alignment: Qt.AlignHCenter
                    }
                }
            }
        }

        EmptyStateCard {
            busy: true
            title: i18nd("kdeconnect-app", "Pair requested")
            description: i18n("Key: %1", root.currentDevice.verificationKey)
            anchors.centerIn: parent
            anchors.verticalCenterOffset: 40
            width: Math.min(parent.width - 32, 380)
            visible: root.currentDevice && root.currentDevice.isReachable && root.currentDevice.isPairRequested
        }

        EmptyStateCard {
            iconName: "dialog-ok"
            title: i18nd("kdeconnect-app", "Pair requested")
            description: i18n("Key: %1", root.currentDevice.verificationKey)
            visible: root.currentDevice && root.currentDevice.isPairRequestedByPeer
            anchors.centerIn: parent
            anchors.verticalCenterOffset: 40
            width: Math.min(parent.width - 32, 380)

            RowLayout {
                Layout.alignment: Qt.AlignHCenter
                spacing: 12

                QQC2.Button {
                    text: i18nd("kdeconnect-app", "Accept")
                    icon.name: "dialog-ok"
                    Layout.preferredHeight: 52
                    Layout.preferredWidth: 130
                    onClicked: root.currentDevice.acceptPairing()

                    background: Rectangle {
                        radius: 14
                        color: parent.hovered ? "#388E3C" : "#2E7D32"
                    }
                    contentItem: QQC2.Label {
                        text: parent.text
                        color: "white"
                        font.weight: Font.DemiBold
                        horizontalAlignment: Text.AlignHCenter
                        verticalAlignment: Text.AlignVCenter
                    }
                }

                QQC2.Button {
                    text: i18nd("kdeconnect-app", "Reject")
                    icon.name: "dialog-cancel"
                    Layout.preferredHeight: 52
                    Layout.preferredWidth: 130
                    onClicked: root.currentDevice.cancelPairing()

                    background: Rectangle {
                        radius: 14
                        color: "transparent"
                        border.width: 1
                        border.color: Qt.rgba(Kirigami.Theme.textColor.r, Kirigami.Theme.textColor.g, Kirigami.Theme.textColor.b, 0.3)
                    }
                    contentItem: QQC2.Label {
                        text: parent.text
                        color: Kirigami.Theme.textColor
                        font.weight: Font.DemiBold
                        horizontalAlignment: Text.AlignHCenter
                        verticalAlignment: Text.AlignVCenter
                    }
                }
            }
        }

        EmptyStateCard {
            iconName: "network-offline"
            title: i18nd("kdeconnect-app", "This device is not reachable")
            visible: root.currentDevice && !root.currentDevice.isReachable
            anchors.centerIn: parent
            anchors.verticalCenterOffset: 40
            width: Math.min(parent.width - 32, 380)
        }
    }

    FileDialog {
        id: fileDialog
        readonly property var shareIface: root.currentDevice ? ShareDbusInterfaceFactory.create(root.currentDevice.id()) : null
        title: i18nd("kdeconnect-app", "Please choose a file")
        currentFolder: StandardPaths.standardLocations(StandardPaths.HomeLocation)[0]
        fileMode: FileDialog.OpenFiles
        onAccepted: shareIface.shareUrls(fileDialog.selectedFiles)
    }
}
