import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Page {
    id: page
    title: qsTr("Bluetooth Handover")

    property var backend: null
    property string feedback: ""
    property var devices: backend ? backend.getBluetoothDevices() : []

    function refresh() {
        devices = backend ? backend.getBluetoothDevices() : []
    }

    function request(device) {
        if (!backend || !device) {
            return;
        }
        const ok = backend.requestHandover(device.address, "bluetooth")
        feedback = ok ? qsTr("Handover requested for %1").arg(device.name)
                      : qsTr("Failed to hand over to %1").arg(device.name)
        refresh()
    }

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 12

        Label {
            text: page.feedback
            Layout.fillWidth: true
            visible: page.feedback !== ""
        }

        ListView {
            id: deviceList
            Layout.fillWidth: true
            Layout.fillHeight: true
            model: page.devices
            delegate: ItemDelegate {
                text: model.name + (model.address ? " (" + model.address + ")" : "")
                checked: model.active
                onActivated: page.request(model)
            }
        }
    }
}