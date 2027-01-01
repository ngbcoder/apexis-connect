/****************************************************************************
** Meta object code from reading C++ file 'lockdeviceplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../lockdeviceplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'lockdeviceplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16LockDevicePluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto LockDevicePlugin::qt_create_metaobjectdata<qt_meta_tag_ZN16LockDevicePluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"LockDevicePlugin", "D-Bus Interface", "org.kde.kdeconnect.device.lockdevice", "lockedChanged", "", "locked", "setLocked", "isLocked"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'lockedChanged'
        QtMocHelpers::SignalData<void(bool)>(3,
                                             4,
                                             QMC::AccessPublic | QMC::MethodScriptable,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::Bool, 5},
                                             }}),
        // Method 'setLocked'
        QtMocHelpers::MethodData<void(bool)>(6,
                                             4,
                                             QMC::AccessPublic | QMC::MethodScriptable,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::Bool, 4},
                                             }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'isLocked'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 0),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<LockDevicePlugin, qt_meta_tag_ZN16LockDevicePluginE_t>(QMC::MetaObjectFlag{},
                                                                                               qt_stringData,
                                                                                               qt_methods,
                                                                                               qt_properties,
                                                                                               qt_enums,
                                                                                               qt_constructors,
                                                                                               qt_classinfo);
}
Q_CONSTINIT const QMetaObject LockDevicePlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16LockDevicePluginE_t>.stringdata,
                                                                     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16LockDevicePluginE_t>.data,
                                                                     qt_static_metacall,
                                                                     nullptr,
                                                                     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16LockDevicePluginE_t>.metaTypes,
                                                                     nullptr}};

void LockDevicePlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LockDevicePlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->lockedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        case 1:
            _t->setLocked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (LockDevicePlugin::*)(bool)>(_a, &LockDevicePlugin::lockedChanged, 0))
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
            _t->setLocked(*reinterpret_cast<bool *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *LockDevicePlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LockDevicePlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16LockDevicePluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int LockDevicePlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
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
void LockDevicePlugin::lockedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
