/****************************************************************************
** Meta object code from reading C++ file 'remotecontrolplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../remotecontrolplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotecontrolplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN19RemoteControlPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto RemoteControlPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN19RemoteControlPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"RemoteControlPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.remotecontrol",
                                                 "moveCursor",
                                                 "",
                                                 "QPoint",
                                                 "p",
                                                 "sendCommand",
                                                 "QVariantMap",
                                                 "body"};

    QtMocHelpers::UintData qt_methods{
        // Method 'moveCursor'
        QtMocHelpers::MethodData<void(const QPoint &)>(3,
                                                       4,
                                                       QMC::AccessPublic | QMC::MethodScriptable,
                                                       QMetaType::Void,
                                                       {{
                                                           {0x80000000 | 5, 6},
                                                       }}),
        // Method 'sendCommand'
        QtMocHelpers::MethodData<void(const QVariantMap &)>(7,
                                                            4,
                                                            QMC::AccessPublic | QMC::MethodScriptable,
                                                            QMetaType::Void,
                                                            {{
                                                                {0x80000000 | 8, 9},
                                                            }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<RemoteControlPlugin, qt_meta_tag_ZN19RemoteControlPluginE_t>(QMC::MetaObjectFlag{},
                                                                                                     qt_stringData,
                                                                                                     qt_methods,
                                                                                                     qt_properties,
                                                                                                     qt_enums,
                                                                                                     qt_constructors,
                                                                                                     qt_classinfo);
}
Q_CONSTINIT const QMetaObject RemoteControlPlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                        qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19RemoteControlPluginE_t>.stringdata,
                                                                        qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19RemoteControlPluginE_t>.data,
                                                                        qt_static_metacall,
                                                                        nullptr,
                                                                        qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN19RemoteControlPluginE_t>.metaTypes,
                                                                        nullptr}};

void RemoteControlPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RemoteControlPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->moveCursor((*reinterpret_cast<std::add_pointer_t<QPoint>>(_a[1])));
            break;
        case 1:
            _t->sendCommand((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            break;
        default:;
        }
    }
}

const QMetaObject *RemoteControlPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RemoteControlPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19RemoteControlPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int RemoteControlPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
    return _id;
}
QT_WARNING_POP
