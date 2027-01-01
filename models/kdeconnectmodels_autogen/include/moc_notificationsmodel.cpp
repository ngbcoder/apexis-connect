/****************************************************************************
** Meta object code from reading C++ file 'notificationsmodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../notificationsmodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'notificationsmodel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18NotificationsModelE_t { };
} // unnamed namespace

template<>
constexpr inline auto NotificationsModel::qt_create_metaobjectdata<qt_meta_tag_ZN18NotificationsModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"NotificationsModel",
                                                 "deviceIdChanged",
                                                 "",
                                                 "value",
                                                 "anyDismissableChanged",
                                                 "rowsChanged",
                                                 "dismissAll",
                                                 "notificationAdded",
                                                 "id",
                                                 "notificationRemoved",
                                                 "notificationUpdated",
                                                 "refreshNotificationList",
                                                 "receivedNotifications",
                                                 "QDBusPendingCallWatcher*",
                                                 "watcher",
                                                 "clearNotifications",
                                                 "isAnyDismissable",
                                                 "deviceId",
                                                 "count"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'deviceIdChanged'
        QtMocHelpers::SignalData<void(const QString &)>(1,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 3},
                                                        }}),
        // Signal 'anyDismissableChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'rowsChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'dismissAll'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'notificationAdded'
        QtMocHelpers::SlotData<void(const QString &)>(7,
                                                      2,
                                                      QMC::AccessPrivate,
                                                      QMetaType::Void,
                                                      {{
                                                          {QMetaType::QString, 8},
                                                      }}),
        // Slot 'notificationRemoved'
        QtMocHelpers::SlotData<void(const QString &)>(9,
                                                      2,
                                                      QMC::AccessPrivate,
                                                      QMetaType::Void,
                                                      {{
                                                          {QMetaType::QString, 8},
                                                      }}),
        // Slot 'notificationUpdated'
        QtMocHelpers::SlotData<void(const QString &)>(10,
                                                      2,
                                                      QMC::AccessPrivate,
                                                      QMetaType::Void,
                                                      {{
                                                          {QMetaType::QString, 8},
                                                      }}),
        // Slot 'refreshNotificationList'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'receivedNotifications'
        QtMocHelpers::SlotData<void(QDBusPendingCallWatcher *)>(12,
                                                                2,
                                                                QMC::AccessPrivate,
                                                                QMetaType::Void,
                                                                {{
                                                                    {0x80000000 | 13, 14},
                                                                }}),
        // Slot 'clearNotifications'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPrivate, QMetaType::Void),
        // Method 'isAnyDismissable'
        QtMocHelpers::MethodData<bool() const>(16, 2, QMC::AccessPublic, QMetaType::Bool),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(17, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'count'
        QtMocHelpers::PropertyData<int>(18, QMetaType::Int, QMC::DefaultPropertyFlags, 2),
        // property 'isAnyDismissable'
        QtMocHelpers::PropertyData<bool>(16, QMetaType::Bool, QMC::Readable | QMC::Designable | QMC::Scriptable, 1),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<NotificationsModel, qt_meta_tag_ZN18NotificationsModelE_t>(QMC::MetaObjectFlag{},
                                                                                                   qt_stringData,
                                                                                                   qt_methods,
                                                                                                   qt_properties,
                                                                                                   qt_enums);
}
Q_CONSTINIT const QMetaObject NotificationsModel::staticMetaObject = {{QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18NotificationsModelE_t>.stringdata,
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18NotificationsModelE_t>.data,
                                                                       qt_static_metacall,
                                                                       nullptr,
                                                                       qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18NotificationsModelE_t>.metaTypes,
                                                                       nullptr}};

void NotificationsModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<NotificationsModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->deviceIdChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1:
            _t->anyDismissableChanged();
            break;
        case 2:
            _t->rowsChanged();
            break;
        case 3:
            _t->dismissAll();
            break;
        case 4:
            _t->notificationAdded((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 5:
            _t->notificationRemoved((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 6:
            _t->notificationUpdated((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 7:
            _t->refreshNotificationList();
            break;
        case 8:
            _t->receivedNotifications((*reinterpret_cast<std::add_pointer_t<QDBusPendingCallWatcher *>>(_a[1])));
            break;
        case 9:
            _t->clearNotifications();
            break;
        case 10: {
            bool _r = _t->isAnyDismissable();
            if (_a[0])
                *reinterpret_cast<bool *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 8:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QDBusPendingCallWatcher *>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (NotificationsModel::*)(const QString &)>(_a, &NotificationsModel::deviceIdChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (NotificationsModel::*)()>(_a, &NotificationsModel::anyDismissableChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (NotificationsModel::*)()>(_a, &NotificationsModel::rowsChanged, 2))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        case 1:
            *reinterpret_cast<int *>(_v) = _t->rowCount();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->isAnyDismissable();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setDeviceId(*reinterpret_cast<QString *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *NotificationsModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *NotificationsModel::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18NotificationsModelE_t>.strings))
        return static_cast<void *>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int NotificationsModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void NotificationsModel::deviceIdChanged(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void NotificationsModel::anyDismissableChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void NotificationsModel::rowsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
