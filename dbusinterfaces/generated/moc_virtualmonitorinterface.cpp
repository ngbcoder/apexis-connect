/****************************************************************************
** Meta object code from reading C++ file 'virtualmonitorinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "virtualmonitorinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'virtualmonitorinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto
OrgKdeKdeconnectDeviceVirtualmonitorInterface::qt_create_metaobjectdata<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgKdeKdeconnectDeviceVirtualmonitorInterface",
                                                 "activeChanged",
                                                 "",
                                                 "requestVirtualMonitor",
                                                 "QDBusPendingReply<bool>",
                                                 "stop",
                                                 "QDBusPendingReply<>",
                                                 "active",
                                                 "isVirtualMonitorAvailable",
                                                 "lastError"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'activeChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'requestVirtualMonitor'
        QtMocHelpers::SlotData<QDBusPendingReply<bool>()>(3, 2, QMC::AccessPublic, 0x80000000 | 4),
        // Slot 'stop'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(5, 2, QMC::AccessPublic, 0x80000000 | 6),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'active'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'isVirtualMonitorAvailable'
        QtMocHelpers::PropertyData<bool>(8, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'lastError'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceVirtualmonitorInterface, qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>(
        QMC::MetaObjectFlag{},
        qt_stringData,
        qt_methods,
        qt_properties,
        qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceVirtualmonitorInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceVirtualmonitorInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceVirtualmonitorInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->activeChanged();
            break;
        case 1: {
            QDBusPendingReply<bool> _r = _t->requestVirtualMonitor();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<bool> *>(_a[0]) = std::move(_r);
        } break;
        case 2: {
            QDBusPendingReply<> _r = _t->stop();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceVirtualmonitorInterface::*)()>(
                _a,
                &OrgKdeKdeconnectDeviceVirtualmonitorInterface::activeChanged,
                0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->active();
            break;
        case 1:
            *reinterpret_cast<bool *>(_v) = _t->isVirtualMonitorAvailable();
            break;
        case 2:
            *reinterpret_cast<QString *>(_v) = _t->lastError();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceVirtualmonitorInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceVirtualmonitorInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceVirtualmonitorInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceVirtualmonitorInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void OrgKdeKdeconnectDeviceVirtualmonitorInterface::activeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
