// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include "AndroidSettings.h"

#if defined(Q_OS_ANDROID)
#include <QDebug>
#include <QJniEnvironment>
#include <QJniObject>
#endif

AndroidSettings::AndroidSettings(QObject *parent)
    : QObject(parent)
{
}

void AndroidSettings::setScreenDimTimeout(int milliseconds)
{
#if defined(Q_OS_ANDROID)
    QJniObject context = QJniObject::callStaticObjectMethod<jobject>("org/qtproject/qt/android/QtNative", "activity");
    if (!context.isValid()) {
        qWarning("AndroidSettings: Could not get Android activity context, cannot set screen dim timeout.");
        return;
    }

    const bool result = QJniObject::callStaticMethod<jboolean>("android/provider/Settings$Global",
                                                               "putInt",
                                                               "(Landroid/content/Context;Ljava/lang/String;I)Z",
                                                               context.object<jobject>(),
                                                               QJniObject::fromString("SCREEN_OFF_TIMEOUT").object<jstring>(),
                                                               static_cast<jint>(milliseconds));
    if (!result) {
        qWarning("AndroidSettings: Failed to set SCREEN_OFF_TIMEOUT to %d ms.", milliseconds);
    } else {
        qDebug() << "AndroidSettings: Set SCREEN_OFF_TIMEOUT to" << milliseconds << "ms.";
    }
#endif
}

void AndroidSettings::setScreenLockTimeout(int milliseconds)
{
#if defined(Q_OS_ANDROID)
    QJniObject context = QJniObject::callStaticObjectMethod<jobject>("org/qtproject/qt/android/QtNative", "activity");
    if (!context.isValid()) {
        qWarning("AndroidSettings: Could not get Android activity context, cannot set lock screen timeout.");
        return;
    }

    const bool result = QJniObject::callStaticMethod<jboolean>("android/provider/Settings$Global",
                                                               "putInt",
                                                               "(Landroid/content/Context;Ljava/lang/String;I)Z",
                                                               context.object<jobject>(),
                                                               QJniObject::fromString("LOCK_SCREEN_TIMEOUT").object<jstring>(),
                                                               static_cast<jint>(milliseconds));
    if (!result) {
        qWarning("AndroidSettings: Failed to set LOCK_SCREEN_TIMEOUT to %d ms.", milliseconds);
    } else {
        qDebug() << "AndroidSettings: Set LOCK_SCREEN_TIMEOUT to" << milliseconds << "ms.";
    }
#endif
}
