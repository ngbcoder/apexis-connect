/****************************************************************************
** Meta object code from reading C++ file 'notificationsplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../notificationsplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'notificationsplugin.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.12.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace
{
struct qt_meta_tag_ZN19NotificationsPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto NotificationsPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN19NotificationsPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"NotificationsPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.notifications",
                                                 "notificationPosted",
                                                 "",
                                                 "publicId",
                                                 "notificationRemoved",
                                                 "notificationUpdated",
                                                 "allNotificationsRemoved",
                                                 "activeNotifications",
                                                 "sendReply",
                                                 "replyId",
                                                 "message",
                                                 "sendAction",
                                                 "key",
                                                 "action"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'notificationPosted'
        QtMocHelpers::SignalData<void(const QString &)>(3,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Signal 'notificationRemoved'
        QtMocHelpers::SignalData<void(const QString &)>(6,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Signal 'notificationUpdated'
        QtMocHelpers::SignalData<void(const QString &)>(7,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Signal 'allNotificationsRemoved'
        QtMocHelpers::SignalData<void()>(8, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Slot 'activeNotifications'
        QtMocHelpers::SlotData<QStringList()>(9, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::QStringList),
        // Slot 'sendReply'
        QtMocHelpers::SlotData<void(const QString &, const QString &)>(10,
                                                                       4,
                                                                       QMC::AccessPublic | QMC::MethodScriptable,
                                                                       QMetaType::Void,
                                                                       {{
                                                                           {QMetaType::QString, 11},
                                                                           {QMetaType::QString, 12},
                                                                       }}),
        // Slot 'sendAction'
        QtMocHelpers::SlotData<void(const QString &, const QString &)>(13,
                                                                       4,
                                                                       QMC::AccessPublic | QMC::MethodScriptable,
                                                                       QMetaType::Void,
                                                                       {{
                                                                           {QMetaType::QString, 14},
                                                                           {QMetaType::QString, 15},
                                                                       }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<NotificationsPlugin, qt_meta_tag_ZN19NotificationsPluginE_t>(QMC::MetaObjectFlag{},
                                                                                                     qt_stringData,
                                                                                                     qt_methods,
                                                                                                     qt_properties,
                                                                                                     qt_enums,
                                                                                                     qt_constructors,
                                                                                                     qt_classinfo);
}
Q_CONSTINIT const QMetaObject NotificationsPlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                        qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19NotificationsPluginE_t>.stringdata,
                                                                        qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19NotificationsPluginE_t>.data,
                                                                        qt_static_metacall,
                                                                        nullptr,
                                                                        qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN19NotificationsPluginE_t>.metaTypes,
                                                                        nullptr}};

void NotificationsPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<NotificationsPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->notificationPosted((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1:
            _t->notificationRemoved((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 2:
            _t->notificationUpdated((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 3:
            _t->allNotificationsRemoved();
            break;
        case 4: {
            QStringList _r = _t->activeNotifications();
            if (_a[0])
                *reinterpret_cast<QStringList *>(_a[0]) = std::move(_r);
        } break;
        case 5:
            _t->sendReply((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        case 6:
            _t->sendAction((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (NotificationsPlugin::*)(const QString &)>(_a, &NotificationsPlugin::notificationPosted, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (NotificationsPlugin::*)(const QString &)>(_a, &NotificationsPlugin::notificationRemoved, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (NotificationsPlugin::*)(const QString &)>(_a, &NotificationsPlugin::notificationUpdated, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (NotificationsPlugin::*)()>(_a, &NotificationsPlugin::allNotificationsRemoved, 3))
            return;
    }
}

const QMetaObject *NotificationsPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *NotificationsPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19NotificationsPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int NotificationsPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void NotificationsPlugin::notificationPosted(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void NotificationsPlugin::notificationRemoved(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void NotificationsPlugin::notificationUpdated(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void NotificationsPlugin::allNotificationsRemoved()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
