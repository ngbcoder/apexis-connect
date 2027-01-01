/****************************************************************************
** Meta object code from reading C++ file 'remotecommandsplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../remotecommandsplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotecommandsplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN20RemoteCommandsPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto RemoteCommandsPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN20RemoteCommandsPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"RemoteCommandsPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.remotecommands",
                                                 "commandsChanged",
                                                 "",
                                                 "commands",
                                                 "triggerCommand",
                                                 "key",
                                                 "editCommands",
                                                 "deviceId",
                                                 "canAddCommand"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'commandsChanged'
        QtMocHelpers::SignalData<void(const QByteArray &)>(3,
                                                           4,
                                                           QMC::AccessPublic | QMC::MethodScriptable,
                                                           QMetaType::Void,
                                                           {{
                                                               {QMetaType::QByteArray, 5},
                                                           }}),
        // Method 'triggerCommand'
        QtMocHelpers::MethodData<void(const QString &)>(6,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 7},
                                                        }}),
        // Method 'editCommands'
        QtMocHelpers::MethodData<void()>(8, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'commands'
        QtMocHelpers::PropertyData<QByteArray>(5, QMetaType::QByteArray, QMC::DefaultPropertyFlags, 0),
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'canAddCommand'
        QtMocHelpers::PropertyData<bool>(10, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<RemoteCommandsPlugin, qt_meta_tag_ZN20RemoteCommandsPluginE_t>(QMC::MetaObjectFlag{},
                                                                                                       qt_stringData,
                                                                                                       qt_methods,
                                                                                                       qt_properties,
                                                                                                       qt_enums,
                                                                                                       qt_constructors,
                                                                                                       qt_classinfo);
}
Q_CONSTINIT const QMetaObject RemoteCommandsPlugin::staticMetaObject = {
    {QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteCommandsPluginE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteCommandsPluginE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN20RemoteCommandsPluginE_t>.metaTypes,
     nullptr}};

void RemoteCommandsPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RemoteCommandsPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->commandsChanged((*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[1])));
            break;
        case 1:
            _t->triggerCommand((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 2:
            _t->editCommands();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (RemoteCommandsPlugin::*)(const QByteArray &)>(_a, &RemoteCommandsPlugin::commandsChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QByteArray *>(_v) = _t->commands();
            break;
        case 1:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->canAddCommand();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *RemoteCommandsPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RemoteCommandsPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteCommandsPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int RemoteCommandsPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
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
void RemoteCommandsPlugin::commandsChanged(const QByteArray &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
