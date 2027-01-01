/****************************************************************************
** Meta object code from reading C++ file 'connectivity_action.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../systray_actions/connectivity_action.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'connectivity_action.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18ConnectivityActionE_t { };
} // unnamed namespace

template<>
constexpr inline auto ConnectivityAction::qt_create_metaobjectdata<qt_meta_tag_ZN18ConnectivityActionE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"ConnectivityAction",
                                                 "setCellularNetworkStrength",
                                                 "",
                                                 "cellularNetworkStrength",
                                                 "setCellularNetworkType",
                                                 "cellularNetworkType"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'setCellularNetworkStrength'
        QtMocHelpers::SlotData<void(int)>(1,
                                          2,
                                          QMC::AccessPrivate,
                                          QMetaType::Void,
                                          {{
                                              {QMetaType::Int, 3},
                                          }}),
        // Slot 'setCellularNetworkType'
        QtMocHelpers::SlotData<void(QString)>(4,
                                              2,
                                              QMC::AccessPrivate,
                                              QMetaType::Void,
                                              {{
                                                  {QMetaType::QString, 5},
                                              }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<ConnectivityAction, qt_meta_tag_ZN18ConnectivityActionE_t>(QMC::MetaObjectFlag{},
                                                                                                   qt_stringData,
                                                                                                   qt_methods,
                                                                                                   qt_properties,
                                                                                                   qt_enums);
}
Q_CONSTINIT const QMetaObject ConnectivityAction::staticMetaObject = {{QMetaObject::SuperData::link<QAction::staticMetaObject>(),
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConnectivityActionE_t>.stringdata,
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConnectivityActionE_t>.data,
                                                                       qt_static_metacall,
                                                                       nullptr,
                                                                       qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18ConnectivityActionE_t>.metaTypes,
                                                                       nullptr}};

void ConnectivityAction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConnectivityAction *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->setCellularNetworkStrength((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            break;
        case 1:
            _t->setCellularNetworkType((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        default:;
        }
    }
}

const QMetaObject *ConnectivityAction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConnectivityAction::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConnectivityActionE_t>.strings))
        return static_cast<void *>(this);
    return QAction::qt_metacast(_clname);
}

int ConnectivityAction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAction::qt_metacall(_c, _id, _a);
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
