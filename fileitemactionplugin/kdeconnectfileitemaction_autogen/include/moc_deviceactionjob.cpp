/****************************************************************************
** Meta object code from reading C++ file 'deviceactionjob.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../deviceactionjob.h"
#include <QtCore/QList>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'deviceactionjob.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15DeviceActionJobE_t { };
} // unnamed namespace

template<>
constexpr inline auto DeviceActionJob::qt_create_metaobjectdata<qt_meta_tag_ZN15DeviceActionJobE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"DeviceActionJob", "finished", "", "QList<QAction*>", "actions"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'finished'
        QtMocHelpers::SignalData<void(const QList<QAction *> &)>(1,
                                                                 2,
                                                                 QMC::AccessPublic,
                                                                 QMetaType::Void,
                                                                 {{
                                                                     {0x80000000 | 3, 4},
                                                                 }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<DeviceActionJob, qt_meta_tag_ZN15DeviceActionJobE_t>(QMC::MetaObjectFlag{},
                                                                                             qt_stringData,
                                                                                             qt_methods,
                                                                                             qt_properties,
                                                                                             qt_enums);
}
Q_CONSTINIT const QMetaObject DeviceActionJob::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DeviceActionJobE_t>.stringdata,
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DeviceActionJobE_t>.data,
                                                                    qt_static_metacall,
                                                                    nullptr,
                                                                    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15DeviceActionJobE_t>.metaTypes,
                                                                    nullptr}};

void DeviceActionJob::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DeviceActionJob *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->finished((*reinterpret_cast<std::add_pointer_t<QList<QAction *>>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (DeviceActionJob::*)(const QList<QAction *> &)>(_a, &DeviceActionJob::finished, 0))
            return;
    }
}

const QMetaObject *DeviceActionJob::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DeviceActionJob::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DeviceActionJobE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int DeviceActionJob::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
    return _id;
}

// SIGNAL 0
void DeviceActionJob::finished(const QList<QAction *> &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
