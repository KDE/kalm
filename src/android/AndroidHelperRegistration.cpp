// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include "AndroidHelperRegistration.h"

#if defined(Q_OS_ANDROID)
#include <QJniObject>
#include <QQmlEngine>
#endif

void registerAndroidSettings()
{
#if defined(Q_OS_ANDROID)
    qmlRegisterType<AndroidSettings>("Kalm.Android", 1, 0, "AndroidSettings");
#endif
}
