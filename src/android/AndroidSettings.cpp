// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include "AndroidSettings.h"

#if defined(Q_OS_ANDROID)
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
    if (!context.isValid())
        return;

    QJniObject::callStaticMethod<void>("android/provider/Settings$Global",
                                       "putInt",
                                       "(Landroid/content/Context;Ljava/lang/String;I)Z",
                                       context.object<jobject>(),
                                       QJniObject::fromString("SCREEN_OFF_TIMEOUT").object<jstring>(),
                                       static_cast<jint>(milliseconds));
#endif
}

void AndroidSettings::setScreenLockTimeout(int milliseconds)
{
#if defined(Q_OS_ANDROID)
    QJniObject context = QJniObject::callStaticObjectMethod<jobject>("org/qtproject/qt/android/QtNative", "activity");
    if (!context.isValid())
        return;

    QJniObject::callStaticMethod<void>("android/provider/Settings$Global",
                                       "putInt",
                                       "(Landroid/content/Context;Ljava/lang/String;I)Z",
                                       context.object<jobject>(),
                                       QJniObject::fromString("LOCK_SCREEN_TIMEOUT").object<jstring>(),
                                       static_cast<jint>(milliseconds));
#endif
}
