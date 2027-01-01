    // Android specific section
    FormCard.FormHeader {
        title: i18nc("@title:group", "Android screen \u0026 lock timeout")
        visible: Qt.platform.os === "android"
    }

    FormCard.FormCard {
        visible: Qt.platform.os === "android"
        FormCard.FormSpinBoxDelegate {
            id: dimSpin
            label: i18nc("@label:spinbox", "Screen dim timeout (ms)")
            from: 1000
            to: 600000
            stepSize: 1000
            value: 30000
        }

        FormCard.FormSpinBoxDelegate {
            id: lockSpin
            label: i18nc("@label:spinbox", "Lock screen timeout (ms)")
            from: 1000
            to: 600000
            stepSize: 1000
            value: 30000
        }

        FormCard.FormButtonDelegate {
            text: i18nc("@action", "Apply")
            onClicked: {
                let android = Qt.createQmlObject(
                    'import Kalm.Android 1.0; AndroidSettings {}',
                    root, 'AndroidInstance')
                android.setScreenDimTimeout(dimSpin.value)
                android.setScreenLockTimeout(lockSpin.value)
            }
        }
    }

}
