# Bluetooth Device Handoff — Desktop Connection

## Overview

The Handover plugin (`org.kde.kdeconnect.plugins.handover`) lets two connected
KDE Connect peers (this Android app and the desktop app) exchange Bluetooth
audio device state and trigger audio/media handover between them.

## Packet Types

All handover traffic uses three packet types (defined in `HandoverPlugin.kt`):

- `kdeconnect.handover.request` — triggers a handover action
- `kdeconnect.handover.status` — reports device/Bluetooth state
- `kdeconnect.handover.bluetooth.list` — requests the peer's Bluetooth device list

## Handover Kinds

`HandoverKind` (in `HandoverModels.kt`):
- `audio` — generic audio output handover
- `media` — media playback handover (title, artist, position, url)
- `bluetooth` — explicit Bluetooth device handover (target address/name)

## Connection Flow

1. On plugin creation (`onCreate`), the Android side announces its Bluetooth
   status via `sendLocalBluetoothStatus(IDLE, BLUETOOTH, "")` and requests the
   peer's device list via `requestBluetoothDeviceList()`.
2. The desktop peer replies to `kdeconnect.handover.bluetooth.list` with its own
   `kdeconnect.handover.status` packet containing `audioDevices`,
   `activeBluetoothName`, and `activeBluetoothAddress`.
3. Either side sends `kdeconnect.handover.request` to initiate handover. The
   `kind` field selects audio/media/bluetooth. For Bluetooth handover, the
   optional `bluetoothAddress`/`bluetoothName` fields specify the target device.
4. The receiving side acts on it (`handleHandoverRequest`): switches the system
   audio output to the requested Bluetooth device via
   `BluetoothAudioHandoverManager.switchToBluetoothDevice`, or opens the system
   media output picker as fallback, then reports result through
   `kdeconnect.handover.status`.

## Bluetooth Audio Device Discovery (Android side)

`BluetoothAudioHandoverManager.getSnapshot` enumerates bonded Bluetooth audio
devices (A2DP/HEADSET profiles) and determines the currently active output via
`AudioManager`. Devices are serialized as `BluetoothAudioDevice` (name, address,
type, connected, active) and exchanged over the wire.

## Required Permissions

- `BLUETOOTH_CONNECT` (Android 12+), declared as an optional permission in the
  plugin (`optionalPermissions` / `optionalPermissionExplanation`).
- `POST_NOTIFICATIONS` for handover result notifications.

## State Repository

`HandoverStateRepository` keeps a `StateFlow<Map<deviceId, PeerHandoverState>>`
consumed by the UI (pairing screen, `PairingViewModel.refreshBluetoothDevices`).
Feedback messages are surfaced via `feedbackMessage`.
