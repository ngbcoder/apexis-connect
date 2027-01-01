/****************************************************************************
** Meta object code from reading C++ file 'dbusnotificationslistener.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../dbusnotificationslistener.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'dbusnotificationslistener.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t { };
} // unnamed namespace

template<>
constexpr inline auto DBusNotificationsListenerThread::qt_create_metaobjectdata<qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"DBusNotificationsListenerThread", "notificationReceived", "", "NotificationManager::Notification"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'notificationReceived'
        QtMocHelpers::SignalData<void(const NotificationManager::Notification &)>(1,
                                                                                  2,
                                                                                  QMC::AccessPublic,
                                                                                  QMetaType::Void,
                                                                                  {{
                                                                                      {0x80000000 | 3, 2},
                                                                                  }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<DBusNotificationsListenerThread, qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>(QMC::MetaObjectFlag{},
                                                                                                                             qt_stringData,
                                                                                                                             qt_methods,
                                                                                                                             qt_properties,
                                                                                                                             qt_enums);
}
Q_CONSTINIT const QMetaObject DBusNotificationsListenerThread::staticMetaObject = {
    {QMetaObject::SuperData::link<QThread::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>.metaTypes,
     nullptr}};

void DBusNotificationsListenerThread::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DBusNotificationsListenerThread *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->notificationReceived((*reinterpret_cast<std::add_pointer_t<NotificationManager::Notification>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (DBusNotificationsListenerThread::*)(const NotificationManager::Notification &)>(
                _a,
                &DBusNotificationsListenerThread::notificationReceived,
                0))
            return;
    }
}

const QMetaObject *DBusNotificationsListenerThread::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DBusNotificationsListenerThread::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN31DBusNotificationsListenerThreadE_t>.strings))
        return static_cast<void *>(this);
    return QThread::qt_metacast(_clname);
}

int DBusNotificationsListenerThread::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void DBusNotificationsListenerThread::notificationReceived(const NotificationManager::Notification &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
namespace
{
struct qt_meta_tag_ZN25DBusNotificationsListenerE_t { };
} // unnamed namespace

template<>
constexpr inline auto DBusNotificationsListener::qt_create_metaobjectdata<qt_meta_tag_ZN25DBusNotificationsListenerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"DBusNotificationsListener"};

    QtMocHelpers::UintData qt_methods{};
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<DBusNotificationsListener, qt_meta_tag_ZN25DBusNotificationsListenerE_t>(QMC::MetaObjectFlag{},
                                                                                                                 qt_stringData,
                                                                                                                 qt_methods,
                                                                                                                 qt_properties,
                                                                                                                 qt_enums);
}
Q_CONSTINIT const QMetaObject DBusNotificationsListener::staticMetaObject = {
    {QMetaObject::SuperData::link<NotificationsListener::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25DBusNotificationsListenerE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25DBusNotificationsListenerE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN25DBusNotificationsListenerE_t>.metaTypes,
     nullptr}};

void DBusNotificationsListener::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DBusNotificationsListener *>(_o);
    (void)_t;
    (void)_c;
    (void)_id;
    (void)_a;
}

const QMetaObject *DBusNotificationsListener::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DBusNotificationsListener::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25DBusNotificationsListenerE_t>.strings))
        return static_cast<void *>(this);
    return NotificationsListener::qt_metacast(_clname);
}

int DBusNotificationsListener::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = NotificationsListener::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
