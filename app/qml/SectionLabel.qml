/*
 * SPDX-FileCopyrightText: 2025 KDE Connect Contributors
 *
 * SPDX-License-Identifier: GPL-2.0-only OR GPL-3.0-only OR LicenseRef-KDE-Accepted-GPL
 */

import QtQuick
import QtQuick.Controls as QQC2
import org.kde.kirigami as Kirigami

QQC2.Label {
    id: root

    leftPadding: 20
    rightPadding: 20
    topPadding: 8
    bottomPadding: 4
    font.pixelSize: 13
    font.weight: Font.Medium
    color: Kirigami.Theme.disabledTextColor
    elide: Text.ElideRight
}
