/****************************************************************************
** Meta object code from reading C++ file 'linkprovider.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/linkprovider.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'linkprovider.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN12LinkProviderE_t { };
} // unnamed namespace

template<>
constexpr inline auto LinkProvider::qt_create_metaobjectdata<qt_meta_tag_ZN12LinkProviderE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"LinkProvider",
                                                 "connectionReceived",
                                                 "",
                                                 "DeviceLink*",
                                                 "deviceInfoUpdated",
                                                 "DeviceInfo",
                                                 "deviceInfo",
                                                 "onStart",
                                                 "onStop",
                                                 "onNetworkChange",
                                                 "onLinkDestroyed",
                                                 "deviceId",
                                                 "oldPtr",
                                                 "suspend"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'connectionReceived'
        QtMocHelpers::SignalData<void(DeviceLink *)>(1,
                                                     2,
                                                     QMC::AccessPublic,
                                                     QMetaType::Void,
                                                     {{
                                                         {0x80000000 | 3, 2},
                                                     }}),
        // Signal 'deviceInfoUpdated'
        QtMocHelpers::SignalData<void(const DeviceInfo &)>(4,
                                                           2,
                                                           QMC::AccessPublic,
                                                           QMetaType::Void,
                                                           {{
                                                               {0x80000000 | 5, 6},
                                                           }}),
        // Slot 'onStart'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onStop'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onNetworkChange'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onLinkDestroyed'
        QtMocHelpers::SlotData<void(const QString &, DeviceLink *)>(10,
                                                                    2,
                                                                    QMC::AccessPublic,
                                                                    QMetaType::Void,
                                                                    {{
                                                                        {QMetaType::QString, 11},
                                                                        {0x80000000 | 3, 12},
                                                                    }}),
        // Slot 'suspend'
        QtMocHelpers::SlotData<void(bool)>(13,
                                           2,
                                           QMC::AccessPublic,
                                           QMetaType::Void,
                                           {{
                                               {QMetaType::Bool, 13},
                                           }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<LinkProvider, qt_meta_tag_ZN12LinkProviderE_t>(QMC::MetaObjectFlag{},
                                                                                       qt_stringData,
                                                                                       qt_methods,
                                                                                       qt_properties,
                                                                                       qt_enums);
}
Q_CONSTINIT const QMetaObject LinkProvider::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                                 qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12LinkProviderE_t>.stringdata,
                                                                 qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12LinkProviderE_t>.data,
                                                                 qt_static_metacall,
                                                                 nullptr,
                                                                 qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12LinkProviderE_t>.metaTypes,
                                                                 nullptr}};

void LinkProvider::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LinkProvider *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->connectionReceived((*reinterpret_cast<std::add_pointer_t<DeviceLink *>>(_a[1])));
            break;
        case 1:
            _t->deviceInfoUpdated((*reinterpret_cast<std::add_pointer_t<DeviceInfo>>(_a[1])));
            break;
        case 2:
            _t->onStart();
            break;
        case 3:
            _t->onStop();
            break;
        case 4:
            _t->onNetworkChange();
            break;
        case 5:
            _t->onLinkDestroyed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<DeviceLink *>>(_a[2])));
            break;
        case 6:
            _t->suspend((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 0:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<DeviceLink *>();
                break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<DeviceLink *>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (LinkProvider::*)(DeviceLink *)>(_a, &LinkProvider::connectionReceived, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (LinkProvider::*)(const DeviceInfo &)>(_a, &LinkProvider::deviceInfoUpdated, 1))
            return;
    }
}

const QMetaObject *LinkProvider::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LinkProvider::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12LinkProviderE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int LinkProvider::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void LinkProvider::connectionReceived(DeviceLink *_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void LinkProvider::deviceInfoUpdated(const DeviceInfo &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
