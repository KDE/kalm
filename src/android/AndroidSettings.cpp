// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include "AndroidSettings.h"
#include <QtAndroidExtras/QAndroidJniObject>

AndroidSettings::AndroidSettings(QObject *parent)
    : QObject(parent)
{
}

void AndroidSettings::setScreenDimTimeout(int milliseconds)
{
#if defined(Q_OS_ANDROID)
    QAndroidJniObject::callStaticMethod<void>(
        "android/provider/Settings$Global",
        "putInt",
        "(Landroid/content/Context;Ljava/lang/String;I)Z",
        QAndroidJniObject::callStaticObjectMethod<jobject>("android/content/Context", "getApplicationContext", "()Landroid/content/Context;").object<jobject>(),
        QAndroidJniObject::fromString("SCREEN_OFF_TIMEOUT").object<jstring>(),
        milliseconds);
#endif
}

void AndroidSettings::setScreenLockTimeout(int milliseconds)
{
#if defined(Q_OS_ANDROID)
    QAndroidJniObject::callStaticMethod<void>(
        "android/provider/Settings$Global",
        "putInt",
        "(Landroid/content/Context;Ljava/lang/String;I)Z",
        QAndroidJniObject::callStaticObjectMethod<jobject>("android/content/Context", "getApplicationContext", "()Landroid/content/Context;").object<jobject>(),
        QAndroidJniObject::fromString("LOCK_SCREEN_TIMEOUT").object<jstring>(),
        milliseconds);
#endif
}
