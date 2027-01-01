/****************************************************************************
** Meta object code from reading C++ file 'lanlinkprovider.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/lan/lanlinkprovider.h"
#include <QtCore/QList>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'lanlinkprovider.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15LanLinkProviderE_t { };
} // unnamed namespace

template<>
constexpr inline auto LanLinkProvider::qt_create_metaobjectdata<qt_meta_tag_ZN15LanLinkProviderE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"LanLinkProvider",
                                                 "onNetworkChange",
                                                 "",
                                                 "onLinkDestroyed",
                                                 "deviceId",
                                                 "DeviceLink*",
                                                 "oldPtr",
                                                 "onStart",
                                                 "onStop",
                                                 "tcpSocketConnected",
                                                 "QSslSocket*",
                                                 "socket",
                                                 "protocolVersion",
                                                 "encrypted",
                                                 "recoverConnectionError",
                                                 "QHostAddress",
                                                 "address",
                                                 "udpBroadcastReceived",
                                                 "newTcpConnection",
                                                 "tcpPacketReceived",
                                                 "sslErrors",
                                                 "QList<QSslError>",
                                                 "errors",
                                                 "debouncedOnNetworkChange"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'onNetworkChange'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onLinkDestroyed'
        QtMocHelpers::SlotData<void(const QString &, DeviceLink *)>(3,
                                                                    2,
                                                                    QMC::AccessPublic,
                                                                    QMetaType::Void,
                                                                    {{
                                                                        {QMetaType::QString, 4},
                                                                        {0x80000000 | 5, 6},
                                                                    }}),
        // Slot 'onStart'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onStop'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'tcpSocketConnected'
        QtMocHelpers::SlotData<void(QSslSocket *, const QString &, int)>(9,
                                                                         2,
                                                                         QMC::AccessPublic,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {0x80000000 | 10, 11},
                                                                             {QMetaType::QString, 4},
                                                                             {QMetaType::Int, 12},
                                                                         }}),
        // Slot 'encrypted'
        QtMocHelpers::SlotData<void(QSslSocket *, const QString &, int)>(13,
                                                                         2,
                                                                         QMC::AccessPublic,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {0x80000000 | 10, 11},
                                                                             {QMetaType::QString, 4},
                                                                             {QMetaType::Int, 12},
                                                                         }}),
        // Slot 'recoverConnectionError'
        QtMocHelpers::SlotData<void(QHostAddress)>(14,
                                                   2,
                                                   QMC::AccessPublic,
                                                   QMetaType::Void,
                                                   {{
                                                       {0x80000000 | 15, 16},
                                                   }}),
        // Slot 'udpBroadcastReceived'
        QtMocHelpers::SlotData<void()>(17, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'newTcpConnection'
        QtMocHelpers::SlotData<void()>(18, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'tcpPacketReceived'
        QtMocHelpers::SlotData<void()>(19, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'sslErrors'
        QtMocHelpers::SlotData<void(const QList<QSslError> &)>(20,
                                                               2,
                                                               QMC::AccessPrivate,
                                                               QMetaType::Void,
                                                               {{
                                                                   {0x80000000 | 21, 22},
                                                               }}),
        // Slot 'debouncedOnNetworkChange'
        QtMocHelpers::SlotData<void()>(23, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<LanLinkProvider, qt_meta_tag_ZN15LanLinkProviderE_t>(QMC::MetaObjectFlag{},
                                                                                             qt_stringData,
                                                                                             qt_methods,
                                                                                             qt_properties,
                                                                                             qt_enums);
}
Q_CONSTINIT const QMetaObject LanLinkProvider::staticMetaObject = {{QMetaObject::SuperData::link<LinkProvider::staticMetaObject>(),
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15LanLinkProviderE_t>.stringdata,
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15LanLinkProviderE_t>.data,
                                                                    qt_static_metacall,
                                                                    nullptr,
                                                                    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15LanLinkProviderE_t>.metaTypes,
                                                                    nullptr}};

void LanLinkProvider::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LanLinkProvider *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->onNetworkChange();
            break;
        case 1:
            _t->onLinkDestroyed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<DeviceLink *>>(_a[2])));
            break;
        case 2:
            _t->onStart();
            break;
        case 3:
            _t->onStop();
            break;
        case 4:
            _t->tcpSocketConnected((*reinterpret_cast<std::add_pointer_t<QSslSocket *>>(_a[1])),
                                   (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                                   (*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            break;
        case 5:
            _t->encrypted((*reinterpret_cast<std::add_pointer_t<QSslSocket *>>(_a[1])),
                          (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                          (*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            break;
        case 6:
            _t->recoverConnectionError((*reinterpret_cast<std::add_pointer_t<QHostAddress>>(_a[1])));
            break;
        case 7:
            _t->udpBroadcastReceived();
            break;
        case 8:
            _t->newTcpConnection();
            break;
        case 9:
            _t->tcpPacketReceived();
            break;
        case 10:
            _t->sslErrors((*reinterpret_cast<std::add_pointer_t<QList<QSslError>>>(_a[1])));
            break;
        case 11:
            _t->debouncedOnNetworkChange();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 1:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<DeviceLink *>();
                break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QSslSocket *>();
                break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QSslSocket *>();
                break;
            }
            break;
        case 10:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QList<QSslError>>();
                break;
            }
            break;
        }
    }
}

const QMetaObject *LanLinkProvider::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LanLinkProvider::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15LanLinkProviderE_t>.strings))
        return static_cast<void *>(this);
    return LinkProvider::qt_metacast(_clname);
}

int LanLinkProvider::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LinkProvider::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    return _id;
}
QT_WARNING_POP
