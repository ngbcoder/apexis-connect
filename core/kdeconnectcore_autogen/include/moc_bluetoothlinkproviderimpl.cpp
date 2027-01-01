/****************************************************************************
** Meta object code from reading C++ file 'bluetoothlinkproviderimpl.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/bluetooth/bluetoothlinkproviderimpl.h"
#include <QtCore/QPointer>
#include <QtCore/QSharedPointer>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'bluetoothlinkproviderimpl.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN25BluetoothLinkProviderImplE_t { };
} // unnamed namespace

template<>
constexpr inline auto BluetoothLinkProviderImpl::qt_create_metaobjectdata<qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"BluetoothLinkProviderImpl",
                                                 "connectionReceived",
                                                 "",
                                                 "DeviceLink*",
                                                 "onNetworkChange",
                                                 "onStart",
                                                 "onStop",
                                                 "onLinkDestroyed",
                                                 "deviceId",
                                                 "oldPtr",
                                                 "onStartDiscovery",
                                                 "connectError",
                                                 "socketDisconnected",
                                                 "QBluetoothAddress",
                                                 "peerAddress",
                                                 "MultiplexChannel*",
                                                 "socket",
                                                 "serverNewConnection",
                                                 "serverDataReceived",
                                                 "QSharedPointer<MultiplexChannel>",
                                                 "clientConnected",
                                                 "QPointer<QBluetoothSocket>",
                                                 "clientIdentityReceived",
                                                 "serviceDiscovered",
                                                 "QBluetoothServiceInfo",
                                                 "info"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'connectionReceived'
        QtMocHelpers::SignalData<void(DeviceLink *)>(1,
                                                     2,
                                                     QMC::AccessPublic,
                                                     QMetaType::Void,
                                                     {{
                                                         {0x80000000 | 3, 2},
                                                     }}),
        // Slot 'onNetworkChange'
        QtMocHelpers::SlotData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onStart'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onStop'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onLinkDestroyed'
        QtMocHelpers::SlotData<void(const QString &, DeviceLink *)>(7,
                                                                    2,
                                                                    QMC::AccessPublic,
                                                                    QMetaType::Void,
                                                                    {{
                                                                        {QMetaType::QString, 8},
                                                                        {0x80000000 | 3, 9},
                                                                    }}),
        // Slot 'onStartDiscovery'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'connectError'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'socketDisconnected'
        QtMocHelpers::SlotData<void(const QBluetoothAddress &, MultiplexChannel *)>(12,
                                                                                    2,
                                                                                    QMC::AccessPrivate,
                                                                                    QMetaType::Void,
                                                                                    {{
                                                                                        {0x80000000 | 13, 14},
                                                                                        {0x80000000 | 15, 16},
                                                                                    }}),
        // Slot 'serverNewConnection'
        QtMocHelpers::SlotData<void()>(17, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'serverDataReceived'
        QtMocHelpers::SlotData<void(const QBluetoothAddress &, QSharedPointer<MultiplexChannel>)>(18,
                                                                                                  2,
                                                                                                  QMC::AccessPrivate,
                                                                                                  QMetaType::Void,
                                                                                                  {{
                                                                                                      {0x80000000 | 13, 14},
                                                                                                      {0x80000000 | 19, 16},
                                                                                                  }}),
        // Slot 'clientConnected'
        QtMocHelpers::SlotData<void(QPointer<QBluetoothSocket>)>(20,
                                                                 2,
                                                                 QMC::AccessPrivate,
                                                                 QMetaType::Void,
                                                                 {{
                                                                     {0x80000000 | 21, 16},
                                                                 }}),
        // Slot 'clientIdentityReceived'
        QtMocHelpers::SlotData<void(const QBluetoothAddress &, QSharedPointer<MultiplexChannel>)>(22,
                                                                                                  2,
                                                                                                  QMC::AccessPrivate,
                                                                                                  QMetaType::Void,
                                                                                                  {{
                                                                                                      {0x80000000 | 13, 14},
                                                                                                      {0x80000000 | 19, 16},
                                                                                                  }}),
        // Slot 'serviceDiscovered'
        QtMocHelpers::SlotData<void(const QBluetoothServiceInfo &)>(23,
                                                                    2,
                                                                    QMC::AccessPrivate,
                                                                    QMetaType::Void,
                                                                    {{
                                                                        {0x80000000 | 24, 25},
                                                                    }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<BluetoothLinkProviderImpl, qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>(QMC::MetaObjectFlag{},
                                                                                                                 qt_stringData,
                                                                                                                 qt_methods,
                                                                                                                 qt_properties,
                                                                                                                 qt_enums);
}
Q_CONSTINIT const QMetaObject BluetoothLinkProviderImpl::staticMetaObject = {
    {QMetaObject::SuperData::link<QObject::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>.metaTypes,
     nullptr}};

void BluetoothLinkProviderImpl::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<BluetoothLinkProviderImpl *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->connectionReceived((*reinterpret_cast<std::add_pointer_t<DeviceLink *>>(_a[1])));
            break;
        case 1:
            _t->onNetworkChange();
            break;
        case 2:
            _t->onStart();
            break;
        case 3:
            _t->onStop();
            break;
        case 4:
            _t->onLinkDestroyed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<DeviceLink *>>(_a[2])));
            break;
        case 5:
            _t->onStartDiscovery();
            break;
        case 6:
            _t->connectError();
            break;
        case 7:
            _t->socketDisconnected((*reinterpret_cast<std::add_pointer_t<QBluetoothAddress>>(_a[1])),
                                   (*reinterpret_cast<std::add_pointer_t<MultiplexChannel *>>(_a[2])));
            break;
        case 8:
            _t->serverNewConnection();
            break;
        case 9:
            _t->serverDataReceived((*reinterpret_cast<std::add_pointer_t<QBluetoothAddress>>(_a[1])),
                                   (*reinterpret_cast<std::add_pointer_t<QSharedPointer<MultiplexChannel>>>(_a[2])));
            break;
        case 10:
            _t->clientConnected((*reinterpret_cast<std::add_pointer_t<QPointer<QBluetoothSocket>>>(_a[1])));
            break;
        case 11:
            _t->clientIdentityReceived((*reinterpret_cast<std::add_pointer_t<QBluetoothAddress>>(_a[1])),
                                       (*reinterpret_cast<std::add_pointer_t<QSharedPointer<MultiplexChannel>>>(_a[2])));
            break;
        case 12:
            _t->serviceDiscovered((*reinterpret_cast<std::add_pointer_t<QBluetoothServiceInfo>>(_a[1])));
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
        case 4:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<DeviceLink *>();
                break;
            }
            break;
        case 7:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QBluetoothAddress>();
                break;
            }
            break;
        case 9:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QBluetoothAddress>();
                break;
            }
            break;
        case 10:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QPointer<QBluetoothSocket>>();
                break;
            }
            break;
        case 11:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QBluetoothAddress>();
                break;
            }
            break;
        case 12:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QBluetoothServiceInfo>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (BluetoothLinkProviderImpl::*)(DeviceLink *)>(_a, &BluetoothLinkProviderImpl::connectionReceived, 0))
            return;
    }
}

const QMetaObject *BluetoothLinkProviderImpl::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BluetoothLinkProviderImpl::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25BluetoothLinkProviderImplE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int BluetoothLinkProviderImpl::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void BluetoothLinkProviderImpl::connectionReceived(DeviceLink *_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
