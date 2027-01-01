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
