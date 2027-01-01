#include "AndroidHelperRegistration.h"

#if defined(Q_OS_ANDROID)
void registerAndroidSettings()
{
    qmlRegisterType<AndroidSettings>("Kalm.Android", 1, 0, "AndroidSettings");
}
#endif
