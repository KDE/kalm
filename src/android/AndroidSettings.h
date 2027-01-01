// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

#pragma once
#include <QObject>
#if defined(Q_OS_ANDROID)
#include <QtAndroidExtras/QtAndroid>
#endif

class AndroidSettings : public QObject
{
    Q_OBJECT
public:
    explicit AndroidSettings(QObject *parent = nullptr);

    Q_INVOKABLE void setScreenDimTimeout(int milliseconds);
    Q_INVOKABLE void setScreenLockTimeout(int milliseconds);
};
