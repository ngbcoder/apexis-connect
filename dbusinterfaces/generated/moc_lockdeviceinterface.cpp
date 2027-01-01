/****************************************************************************
** Meta object code from reading C++ file 'lockdeviceinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "lockdeviceinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'lockdeviceinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgKdeKdeconnectDeviceLockdeviceInterface::qt_create_metaobjectdata<qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"OrgKdeKdeconnectDeviceLockdeviceInterface", "lockedChanged", "", "locked", "setLocked", "QDBusPendingReply<>", "in0", "isLocked"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'lockedChanged'
        QtMocHelpers::SignalData<void(bool)>(1,
                                             2,
                                             QMC::AccessPublic,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::Bool, 3},
                                             }}),
        // Slot 'setLocked'
        QtMocHelpers::SlotData<QDBusPendingReply<>(bool)>(4,
                                                          2,
                                                          QMC::AccessPublic,
                                                          0x80000000 | 5,
                                                          {{
                                                              {QMetaType::Bool, 6},
                                                          }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'isLocked'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceLockdeviceInterface, qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>(
        QMC::MetaObjectFlag{},
        qt_stringData,
        qt_methods,
        qt_properties,
        qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceLockdeviceInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceLockdeviceInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceLockdeviceInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->lockedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        case 1: {
            QDBusPendingReply<> _r = _t->setLocked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceLockdeviceInterface::*)(bool)>(_a,
                                                                                                   &OrgKdeKdeconnectDeviceLockdeviceInterface::lockedChanged,
                                                                                                   0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->isLocked();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setIsLocked(*reinterpret_cast<bool *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceLockdeviceInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceLockdeviceInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN41OrgKdeKdeconnectDeviceLockdeviceInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceLockdeviceInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void OrgKdeKdeconnectDeviceLockdeviceInterface::lockedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
