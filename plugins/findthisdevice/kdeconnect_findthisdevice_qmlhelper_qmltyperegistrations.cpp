/****************************************************************************
** Generated QML type registration code
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <QtQml/qqml.h>
#include <QtQml/qqmlmoduleregistration.h>

#if __has_include(<findthisdevicehelper.h>)
#include <findthisdevicehelper.h>
#endif

#if !defined(QT_STATIC)
#define Q_QMLTYPE_EXPORT Q_DECL_EXPORT
#else
#define Q_QMLTYPE_EXPORT
#endif
Q_QMLTYPE_EXPORT void qml_register_types_org_kde_kdeconnect_private_findthisdevice()
{
    qmlRegisterModule("org.kde.kdeconnect.private.findthisdevice", 254, 0);
    QT_WARNING_PUSH QT_WARNING_DISABLE_DEPRECATED qmlRegisterTypesAndRevisions<FindThisDeviceHelper>("org.kde.kdeconnect.private.findthisdevice", 254);
    QT_WARNING_POP
    qmlRegisterModule("org.kde.kdeconnect.private.findthisdevice", 254, 254);
}

static const QQmlModuleRegistration orgkdekdeconnectprivatefindthisdeviceRegistration("org.kde.kdeconnect.private.findthisdevice",
                                                                                      qml_register_types_org_kde_kdeconnect_private_findthisdevice);
