/****************************************************************************
** Meta object code from reading C++ file 'kdeconnectpluginconfig.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../kdeconnectpluginconfig.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'kdeconnectpluginconfig.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN22KdeConnectPluginConfigE_t { };
} // unnamed namespace

template<>
constexpr inline auto KdeConnectPluginConfig::qt_create_metaobjectdata<qt_meta_tag_ZN22KdeConnectPluginConfigE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"KdeConnectPluginConfig",
                                                 "configChanged",
                                                 "",
                                                 "deviceIdChanged",
                                                 "value",
                                                 "slotConfigChanged",
                                                 "set",
                                                 "key",
                                                 "QVariant",
                                                 "getString",
                                                 "defaultValue",
                                                 "getBool",
                                                 "getInt",
                                                 "getByteArray",
                                                 "deviceId",
                                                 "pluginName"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'configChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deviceIdChanged'
        QtMocHelpers::SignalData<void(const QString &)>(3,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 4},
                                                        }}),
        // Slot 'slotConfigChanged'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Method 'set'
        QtMocHelpers::MethodData<void(const QString &, const QVariant &)>(6,
                                                                          2,
                                                                          QMC::AccessPublic | QMC::MethodScriptable,
                                                                          QMetaType::Void,
                                                                          {{
                                                                              {QMetaType::QString, 7},
                                                                              {0x80000000 | 8, 4},
                                                                          }}),
        // Method 'getString'
        QtMocHelpers::MethodData<QString(const QString &, const QString &)>(9,
                                                                            2,
                                                                            QMC::AccessPublic | QMC::MethodScriptable,
                                                                            QMetaType::QString,
                                                                            {{
                                                                                {QMetaType::QString, 7},
                                                                                {QMetaType::QString, 10},
                                                                            }}),
        // Method 'getBool'
        QtMocHelpers::MethodData<bool(const QString &, const bool)>(11,
                                                                    2,
                                                                    QMC::AccessPublic | QMC::MethodScriptable,
                                                                    QMetaType::Bool,
                                                                    {{
                                                                        {QMetaType::QString, 7},
                                                                        {QMetaType::Bool, 10},
                                                                    }}),
        // Method 'getInt'
        QtMocHelpers::MethodData<int(const QString &, const int)>(12,
                                                                  2,
                                                                  QMC::AccessPublic | QMC::MethodScriptable,
                                                                  QMetaType::Int,
                                                                  {{
                                                                      {QMetaType::QString, 7},
                                                                      {QMetaType::Int, 10},
                                                                  }}),
        // Method 'getByteArray'
        QtMocHelpers::MethodData<QByteArray(const QString &, const QByteArray)>(13,
                                                                                2,
                                                                                QMC::AccessPublic | QMC::MethodScriptable,
                                                                                QMetaType::QByteArray,
                                                                                {{
                                                                                    {QMetaType::QString, 7},
                                                                                    {QMetaType::QByteArray, 10},
                                                                                }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(14, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'pluginName'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<KdeConnectPluginConfig, qt_meta_tag_ZN22KdeConnectPluginConfigE_t>(QMC::MetaObjectFlag{},
                                                                                                           qt_stringData,
                                                                                                           qt_methods,
                                                                                                           qt_properties,
                                                                                                           qt_enums);
}
Q_CONSTINIT const QMetaObject KdeConnectPluginConfig::staticMetaObject = {
    {QMetaObject::SuperData::link<QObject::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22KdeConnectPluginConfigE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22KdeConnectPluginConfigE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN22KdeConnectPluginConfigE_t>.metaTypes,
     nullptr}};

void KdeConnectPluginConfig::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<KdeConnectPluginConfig *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->configChanged();
            break;
        case 1:
            _t->deviceIdChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 2:
            _t->slotConfigChanged();
            break;
        case 3:
            _t->set((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QVariant>>(_a[2])));
            break;
        case 4: {
            QString _r = _t->getString((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QString *>(_a[0]) = std::move(_r);
        } break;
        case 5: {
            bool _r = _t->getBool((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<bool *>(_a[0]) = std::move(_r);
        } break;
        case 6: {
            int _r = _t->getInt((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<int *>(_a[0]) = std::move(_r);
        } break;
        case 7: {
            QByteArray _r =
                _t->getByteArray((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QByteArray *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (KdeConnectPluginConfig::*)()>(_a, &KdeConnectPluginConfig::configChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (KdeConnectPluginConfig::*)(const QString &)>(_a, &KdeConnectPluginConfig::deviceIdChanged, 1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        case 1:
            *reinterpret_cast<QString *>(_v) = _t->pluginName();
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
        case 1:
            _t->setPluginName(*reinterpret_cast<QString *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *KdeConnectPluginConfig::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *KdeConnectPluginConfig::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22KdeConnectPluginConfigE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int KdeConnectPluginConfig::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void KdeConnectPluginConfig::configChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void KdeConnectPluginConfig::deviceIdChanged(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
