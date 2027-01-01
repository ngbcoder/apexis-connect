/****************************************************************************
** Meta object code from reading C++ file 'mpriscontrolplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../mpriscontrolplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mpriscontrolplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18MprisControlPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto MprisControlPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN18MprisControlPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"MprisControlPlugin", "propertiesChanged", "", "propertyInterface", "QVariantMap", "properties", "seeked"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'propertiesChanged'
        QtMocHelpers::SlotData<void(const QString &, const QVariantMap &)>(1,
                                                                           2,
                                                                           QMC::AccessPrivate,
                                                                           QMetaType::Void,
                                                                           {{
                                                                               {QMetaType::QString, 3},
                                                                               {0x80000000 | 4, 5},
                                                                           }}),
        // Slot 'seeked'
        QtMocHelpers::SlotData<void(qlonglong)>(6,
                                                2,
                                                QMC::AccessPrivate,
                                                QMetaType::Void,
                                                {{
                                                    {QMetaType::LongLong, 2},
                                                }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<MprisControlPlugin, qt_meta_tag_ZN18MprisControlPluginE_t>(QMC::MetaObjectFlag{},
                                                                                                   qt_stringData,
                                                                                                   qt_methods,
                                                                                                   qt_properties,
                                                                                                   qt_enums);
}
Q_CONSTINIT const QMetaObject MprisControlPlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18MprisControlPluginE_t>.stringdata,
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18MprisControlPluginE_t>.data,
                                                                       qt_static_metacall,
                                                                       nullptr,
                                                                       qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18MprisControlPluginE_t>.metaTypes,
                                                                       nullptr}};

void MprisControlPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MprisControlPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->propertiesChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])));
            break;
        case 1:
            _t->seeked((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            break;
        default:;
        }
    }
}

const QMetaObject *MprisControlPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MprisControlPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18MprisControlPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int MprisControlPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
