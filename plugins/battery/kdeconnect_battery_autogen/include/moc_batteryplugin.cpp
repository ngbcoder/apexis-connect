/****************************************************************************
** Meta object code from reading C++ file 'batteryplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../batteryplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'batteryplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13BatteryPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto BatteryPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN13BatteryPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"BatteryPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.battery",
                                                 "refreshed",
                                                 "",
                                                 "isCharging",
                                                 "charge",
                                                 "hasBattery",
                                                 "iconName"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'refreshed'
        QtMocHelpers::SignalData<void(bool, int)>(3,
                                                  4,
                                                  QMC::AccessPublic | QMC::MethodScriptable,
                                                  QMetaType::Void,
                                                  {{
                                                      {QMetaType::Bool, 5},
                                                      {QMetaType::Int, 6},
                                                  }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'charge'
        QtMocHelpers::PropertyData<int>(6, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'isCharging'
        QtMocHelpers::PropertyData<bool>(5, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'hasBattery'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'iconName'
        QtMocHelpers::PropertyData<QString>(8, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<BatteryPlugin, qt_meta_tag_ZN13BatteryPluginE_t>(QMC::MetaObjectFlag{},
                                                                                         qt_stringData,
                                                                                         qt_methods,
                                                                                         qt_properties,
                                                                                         qt_enums,
                                                                                         qt_constructors,
                                                                                         qt_classinfo);
}
Q_CONSTINIT const QMetaObject BatteryPlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                  qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13BatteryPluginE_t>.stringdata,
                                                                  qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13BatteryPluginE_t>.data,
                                                                  qt_static_metacall,
                                                                  nullptr,
                                                                  qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13BatteryPluginE_t>.metaTypes,
                                                                  nullptr}};

void BatteryPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<BatteryPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->refreshed((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (BatteryPlugin::*)(bool, int)>(_a, &BatteryPlugin::refreshed, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<int *>(_v) = _t->charge();
            break;
        case 1:
            *reinterpret_cast<bool *>(_v) = _t->isCharging();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->hasBattery();
            break;
        case 3:
            *reinterpret_cast<QString *>(_v) = _t->iconName();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *BatteryPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BatteryPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13BatteryPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int BatteryPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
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
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void BatteryPlugin::refreshed(bool _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}
QT_WARNING_POP
