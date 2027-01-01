/****************************************************************************
** Meta object code from reading C++ file 'responsewaiter.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../responsewaiter.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'responsewaiter.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18DBusResponseWaiterE_t { };
} // unnamed namespace

template<>
constexpr inline auto DBusResponseWaiter::qt_create_metaobjectdata<qt_meta_tag_ZN18DBusResponseWaiterE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"DBusResponseWaiter", "waitForReply", "QVariant", "", "variant"};

    QtMocHelpers::UintData qt_methods{
        // Method 'waitForReply'
        QtMocHelpers::MethodData<QVariant(QVariant) const>(1,
                                                           3,
                                                           QMC::AccessPublic,
                                                           0x80000000 | 2,
                                                           {{
                                                               {0x80000000 | 2, 4},
                                                           }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<DBusResponseWaiter, qt_meta_tag_ZN18DBusResponseWaiterE_t>(QMC::MetaObjectFlag{},
                                                                                                   qt_stringData,
                                                                                                   qt_methods,
                                                                                                   qt_properties,
                                                                                                   qt_enums);
}
Q_CONSTINIT const QMetaObject DBusResponseWaiter::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18DBusResponseWaiterE_t>.stringdata,
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18DBusResponseWaiterE_t>.data,
                                                                       qt_static_metacall,
                                                                       nullptr,
                                                                       qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18DBusResponseWaiterE_t>.metaTypes,
                                                                       nullptr}};

void DBusResponseWaiter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DBusResponseWaiter *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: {
            QVariant _r = _t->waitForReply((*reinterpret_cast<std::add_pointer_t<QVariant>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QVariant *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
}

const QMetaObject *DBusResponseWaiter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DBusResponseWaiter::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18DBusResponseWaiterE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int DBusResponseWaiter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
namespace
{
struct qt_meta_tag_ZN17DBusAsyncResponseE_t { };
} // unnamed namespace

template<>
constexpr inline auto DBusAsyncResponse::qt_create_metaobjectdata<qt_meta_tag_ZN17DBusAsyncResponseE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"DBusAsyncResponse",
                                                 "success",
                                                 "",
                                                 "QVariant",
                                                 "result",
                                                 "error",
                                                 "message",
                                                 "onCallFinished",
                                                 "QDBusPendingCallWatcher*",
                                                 "watcher",
                                                 "onTimeout",
                                                 "setPendingCall",
                                                 "e",
                                                 "autoDelete"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'success'
        QtMocHelpers::SignalData<void(const QVariant &)>(1,
                                                         2,
                                                         QMC::AccessPublic,
                                                         QMetaType::Void,
                                                         {{
                                                             {0x80000000 | 3, 4},
                                                         }}),
        // Signal 'error'
        QtMocHelpers::SignalData<void(const QString &)>(5,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 6},
                                                        }}),
        // Slot 'onCallFinished'
        QtMocHelpers::SlotData<void(QDBusPendingCallWatcher *)>(7,
                                                                2,
                                                                QMC::AccessPrivate,
                                                                QMetaType::Void,
                                                                {{
                                                                    {0x80000000 | 8, 9},
                                                                }}),
        // Slot 'onTimeout'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Method 'setPendingCall'
        QtMocHelpers::MethodData<void(QVariant)>(11,
                                                 2,
                                                 QMC::AccessPublic,
                                                 QMetaType::Void,
                                                 {{
                                                     {0x80000000 | 3, 12},
                                                 }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'autoDelete'
        QtMocHelpers::PropertyData<bool>(13, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<DBusAsyncResponse, qt_meta_tag_ZN17DBusAsyncResponseE_t>(QMC::MetaObjectFlag{},
                                                                                                 qt_stringData,
                                                                                                 qt_methods,
                                                                                                 qt_properties,
                                                                                                 qt_enums);
}
Q_CONSTINIT const QMetaObject DBusAsyncResponse::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17DBusAsyncResponseE_t>.stringdata,
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17DBusAsyncResponseE_t>.data,
                                                                      qt_static_metacall,
                                                                      nullptr,
                                                                      qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17DBusAsyncResponseE_t>.metaTypes,
                                                                      nullptr}};

void DBusAsyncResponse::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DBusAsyncResponse *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->success((*reinterpret_cast<std::add_pointer_t<QVariant>>(_a[1])));
            break;
        case 1:
            _t->error((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 2:
            _t->onCallFinished((*reinterpret_cast<std::add_pointer_t<QDBusPendingCallWatcher *>>(_a[1])));
            break;
        case 3:
            _t->onTimeout();
            break;
        case 4:
            _t->setPendingCall((*reinterpret_cast<std::add_pointer_t<QVariant>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (DBusAsyncResponse::*)(const QVariant &)>(_a, &DBusAsyncResponse::success, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (DBusAsyncResponse::*)(const QString &)>(_a, &DBusAsyncResponse::error, 1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->autodelete();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setAutodelete(*reinterpret_cast<bool *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *DBusAsyncResponse::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DBusAsyncResponse::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17DBusAsyncResponseE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int DBusAsyncResponse::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void DBusAsyncResponse::success(const QVariant &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void DBusAsyncResponse::error(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
