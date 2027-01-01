/****************************************************************************
** Meta object code from reading C++ file 'remotecommandsinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "remotecommandsinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotecommandsinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto
OrgKdeKdeconnectDeviceRemotecommandsInterface::qt_create_metaobjectdata<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgKdeKdeconnectDeviceRemotecommandsInterface",
                                                 "commandsChanged",
                                                 "",
                                                 "commands",
                                                 "editCommands",
                                                 "QDBusPendingReply<>",
                                                 "triggerCommand",
                                                 "key",
                                                 "canAddCommand",
                                                 "deviceId"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'commandsChanged'
        QtMocHelpers::SignalData<void(const QByteArray &)>(1,
                                                           2,
                                                           QMC::AccessPublic,
                                                           QMetaType::Void,
                                                           {{
                                                               {QMetaType::QByteArray, 3},
                                                           }}),
        // Slot 'editCommands'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(4, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'triggerCommand'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(6,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 5,
                                                                     {{
                                                                         {QMetaType::QString, 7},
                                                                     }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'canAddCommand'
        QtMocHelpers::PropertyData<bool>(8, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'commands'
        QtMocHelpers::PropertyData<QByteArray>(3, QMetaType::QByteArray, QMC::DefaultPropertyFlags),
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceRemotecommandsInterface, qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>(
        QMC::MetaObjectFlag{},
        qt_stringData,
        qt_methods,
        qt_properties,
        qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceRemotecommandsInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceRemotecommandsInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceRemotecommandsInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->commandsChanged((*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[1])));
            break;
        case 1: {
            QDBusPendingReply<> _r = _t->editCommands();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 2: {
            QDBusPendingReply<> _r = _t->triggerCommand((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotecommandsInterface::*)(const QByteArray &)>(
                _a,
                &OrgKdeKdeconnectDeviceRemotecommandsInterface::commandsChanged,
                0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->canAddCommand();
            break;
        case 1:
            *reinterpret_cast<QByteArray *>(_v) = _t->commands();
            break;
        case 2:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceRemotecommandsInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceRemotecommandsInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotecommandsInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceRemotecommandsInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void OrgKdeKdeconnectDeviceRemotecommandsInterface::commandsChanged(const QByteArray &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
