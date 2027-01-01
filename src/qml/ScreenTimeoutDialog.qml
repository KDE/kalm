// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

import QtQuick 2.15
import QtQuick.Controls 2.15
import Kalm.Android 1.0

Dialog {
    id: dimLockDialog
    title: qsTr("Screen & Lock Timeout")
    modal: true
    standardButtons: Dialog.Ok | Dialog.Cancel

    property int timeout: 30000   // default 30s

    Column {
        width: parent.width
        spacing: 12

        SpinBox {
            id: dimSpin
            from: 1000
            to: 600000
            stepSize: 1000
            value: timeout
            suffix: qsTr(" ms")
            onValueChanged: timeout = value
        }

        Button {
            text: qsTr("Apply")
            onClicked: {
                let android = Qt.createQmlObject('import Kalm.Android 1.0; AndroidSettings {}', dimLockDialog, 'AndroidInstance');
                android.setScreenDimTimeout(timeout);
                android.setScreenLockTimeout(timeout);
                close();
            }
        }
    }
}
