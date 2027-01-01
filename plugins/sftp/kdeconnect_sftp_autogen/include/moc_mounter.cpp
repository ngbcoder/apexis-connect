/****************************************************************************
** Meta object code from reading C++ file 'mounter.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../mounter.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mounter.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN7MounterE_t { };
} // unnamed namespace

template<>
constexpr inline auto Mounter::qt_create_metaobjectdata<qt_meta_tag_ZN7MounterE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"Mounter",
                                                 "mounted",
                                                 "",
                                                 "unmounted",
                                                 "failed",
                                                 "message",
                                                 "onStarted",
                                                 "onError",
                                                 "QProcess::ProcessError",
                                                 "error",
                                                 "onFinished",
                                                 "exitCode",
                                                 "QProcess::ExitStatus",
                                                 "exitStatus",
                                                 "onMountTimeout",
                                                 "start"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'mounted'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'unmounted'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'failed'
        QtMocHelpers::SignalData<void(const QString &)>(4,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Slot 'onStarted'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onError'
        QtMocHelpers::SlotData<void(QProcess::ProcessError)>(7,
                                                             2,
                                                             QMC::AccessPrivate,
                                                             QMetaType::Void,
                                                             {{
                                                                 {0x80000000 | 8, 9},
                                                             }}),
        // Slot 'onFinished'
        QtMocHelpers::SlotData<void(int, QProcess::ExitStatus)>(10,
                                                                2,
                                                                QMC::AccessPrivate,
                                                                QMetaType::Void,
                                                                {{
                                                                    {QMetaType::Int, 11},
                                                                    {0x80000000 | 12, 13},
                                                                }}),
        // Slot 'onMountTimeout'
        QtMocHelpers::SlotData<void()>(14, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'start'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<Mounter, qt_meta_tag_ZN7MounterE_t>(QMC::MetaObjectFlag{}, qt_stringData, qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Mounter::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                            qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MounterE_t>.stringdata,
                                                            qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MounterE_t>.data,
                                                            qt_static_metacall,
                                                            nullptr,
                                                            qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN7MounterE_t>.metaTypes,
                                                            nullptr}};

void Mounter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Mounter *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->mounted();
            break;
        case 1:
            _t->unmounted();
            break;
        case 2:
            _t->failed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 3:
            _t->onStarted();
            break;
        case 4:
            _t->onError((*reinterpret_cast<std::add_pointer_t<QProcess::ProcessError>>(_a[1])));
            break;
        case 5:
            _t->onFinished((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QProcess::ExitStatus>>(_a[2])));
            break;
        case 6:
            _t->onMountTimeout();
            break;
        case 7:
            _t->start();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (Mounter::*)()>(_a, &Mounter::mounted, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (Mounter::*)()>(_a, &Mounter::unmounted, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (Mounter::*)(const QString &)>(_a, &Mounter::failed, 2))
            return;
    }
}

const QMetaObject *Mounter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Mounter::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MounterE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int Mounter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
    return _id;
}

// SIGNAL 0
void Mounter::mounted()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Mounter::unmounted()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Mounter::failed(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}
QT_WARNING_POP
