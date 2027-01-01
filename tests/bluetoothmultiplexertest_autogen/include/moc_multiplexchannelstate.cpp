/****************************************************************************
** Meta object code from reading C++ file 'multiplexchannelstate.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../core/backends/bluetooth/multiplexchannelstate.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'multiplexchannelstate.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN21MultiplexChannelStateE_t { };
} // unnamed namespace

template<>
constexpr inline auto MultiplexChannelState::qt_create_metaobjectdata<qt_meta_tag_ZN21MultiplexChannelStateE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"MultiplexChannelState", "writeAvailable", "", "readAvailable", "readyRead", "bytesWritten", "amount", "requestClose", "disconnected"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'writeAvailable'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'readAvailable'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'readyRead'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'bytesWritten'
        QtMocHelpers::SignalData<void(qint64)>(5,
                                               2,
                                               QMC::AccessPublic,
                                               QMetaType::Void,
                                               {{
                                                   {QMetaType::LongLong, 6},
                                               }}),
        // Signal 'requestClose'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'disconnected'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<MultiplexChannelState, qt_meta_tag_ZN21MultiplexChannelStateE_t>(QMC::MetaObjectFlag{},
                                                                                                         qt_stringData,
                                                                                                         qt_methods,
                                                                                                         qt_properties,
                                                                                                         qt_enums);
}
Q_CONSTINIT const QMetaObject MultiplexChannelState::staticMetaObject = {
    {QMetaObject::SuperData::link<QObject::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MultiplexChannelStateE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MultiplexChannelStateE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN21MultiplexChannelStateE_t>.metaTypes,
     nullptr}};

void MultiplexChannelState::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MultiplexChannelState *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->writeAvailable();
            break;
        case 1:
            _t->readAvailable();
            break;
        case 2:
            _t->readyRead();
            break;
        case 3:
            _t->bytesWritten((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])));
            break;
        case 4:
            _t->requestClose();
            break;
        case 5:
            _t->disconnected();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)()>(_a, &MultiplexChannelState::writeAvailable, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)()>(_a, &MultiplexChannelState::readAvailable, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)()>(_a, &MultiplexChannelState::readyRead, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)(qint64)>(_a, &MultiplexChannelState::bytesWritten, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)()>(_a, &MultiplexChannelState::requestClose, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MultiplexChannelState::*)()>(_a, &MultiplexChannelState::disconnected, 5))
            return;
    }
}

const QMetaObject *MultiplexChannelState::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MultiplexChannelState::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21MultiplexChannelStateE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int MultiplexChannelState::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void MultiplexChannelState::writeAvailable()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MultiplexChannelState::readAvailable()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MultiplexChannelState::readyRead()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MultiplexChannelState::bytesWritten(qint64 _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void MultiplexChannelState::requestClose()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void MultiplexChannelState::disconnected()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
