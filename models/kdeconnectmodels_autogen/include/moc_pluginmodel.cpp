/****************************************************************************
** Meta object code from reading C++ file 'pluginmodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../pluginmodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pluginmodel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN11PluginModelE_t { };
} // unnamed namespace

template<>
constexpr inline auto PluginModel::qt_create_metaobjectdata<qt_meta_tag_ZN11PluginModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"PluginModel",
                                                 "deviceIdChanged",
                                                 "",
                                                 "value",
                                                 "rowsChanged",
                                                 "pluginDisplayName",
                                                 "pluginId",
                                                 "pluginSource",
                                                 "QUrl",
                                                 "deviceId",
                                                 "ExtraRoles",
                                                 "IconRole",
                                                 "IdRole",
                                                 "ConfigSourceRole",
                                                 "DescriptionRole"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'deviceIdChanged'
        QtMocHelpers::SignalData<void(const QString &)>(1,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 3},
                                                        }}),
        // Signal 'rowsChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'pluginDisplayName'
        QtMocHelpers::MethodData<QString(const QString &) const>(5,
                                                                 2,
                                                                 QMC::AccessPublic,
                                                                 QMetaType::QString,
                                                                 {{
                                                                     {QMetaType::QString, 6},
                                                                 }}),
        // Method 'pluginSource'
        QtMocHelpers::MethodData<QUrl(const QString &) const>(7,
                                                              2,
                                                              QMC::AccessPublic,
                                                              0x80000000 | 8,
                                                              {{
                                                                  {QMetaType::QString, 6},
                                                              }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
    };
    QtMocHelpers::UintData qt_enums{
        // enum 'ExtraRoles'
        QtMocHelpers::EnumData<enum ExtraRoles>(10, 10, QMC::EnumFlags{})
            .add({
                {11, ExtraRoles::IconRole},
                {12, ExtraRoles::IdRole},
                {13, ExtraRoles::ConfigSourceRole},
                {14, ExtraRoles::DescriptionRole},
            }),
    };
    return QtMocHelpers::metaObjectData<PluginModel, qt_meta_tag_ZN11PluginModelE_t>(QMC::MetaObjectFlag{}, qt_stringData, qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PluginModel::staticMetaObject = {{QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
                                                                qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11PluginModelE_t>.stringdata,
                                                                qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11PluginModelE_t>.data,
                                                                qt_static_metacall,
                                                                nullptr,
                                                                qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11PluginModelE_t>.metaTypes,
                                                                nullptr}};

void PluginModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PluginModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->deviceIdChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1:
            _t->rowsChanged();
            break;
        case 2: {
            QString _r = _t->pluginDisplayName((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QString *>(_a[0]) = std::move(_r);
        } break;
        case 3: {
            QUrl _r = _t->pluginSource((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QUrl *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PluginModel::*)(const QString &)>(_a, &PluginModel::deviceIdChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PluginModel::*)()>(_a, &PluginModel::rowsChanged, 1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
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
        default:
            break;
        }
    }
}

const QMetaObject *PluginModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PluginModel::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11PluginModelE_t>.strings))
        return static_cast<void *>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int PluginModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void PluginModel::deviceIdChanged(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void PluginModel::rowsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
