/****************************************************************************
** Meta object code from reading C++ file 'pairinghandler.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/pairinghandler.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pairinghandler.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN14PairingHandlerE_t { };
} // unnamed namespace

template<>
constexpr inline auto PairingHandler::qt_create_metaobjectdata<qt_meta_tag_ZN14PairingHandlerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"PairingHandler",
                                                 "incomingPairRequest",
                                                 "",
                                                 "pairingFailed",
                                                 "errorMessage",
                                                 "pairingSuccessful",
                                                 "unpaired",
                                                 "requestPairing",
                                                 "acceptPairing",
                                                 "cancelPairing",
                                                 "unpair",
                                                 "pairingTimeout"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'incomingPairRequest'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'pairingFailed'
        QtMocHelpers::SignalData<void(const QString &)>(3,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 4},
                                                        }}),
        // Signal 'pairingSuccessful'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'unpaired'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'requestPairing'
        QtMocHelpers::SlotData<bool()>(7, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'acceptPairing'
        QtMocHelpers::SlotData<bool()>(8, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'cancelPairing'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'unpair'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'pairingTimeout'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<PairingHandler, qt_meta_tag_ZN14PairingHandlerE_t>(QMC::MetaObjectFlag{},
                                                                                           qt_stringData,
                                                                                           qt_methods,
                                                                                           qt_properties,
                                                                                           qt_enums);
}
Q_CONSTINIT const QMetaObject PairingHandler::staticMetaObject = {{QMetaObject::SuperData::link<QObject::staticMetaObject>(),
                                                                   qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14PairingHandlerE_t>.stringdata,
                                                                   qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14PairingHandlerE_t>.data,
                                                                   qt_static_metacall,
                                                                   nullptr,
                                                                   qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14PairingHandlerE_t>.metaTypes,
                                                                   nullptr}};

void PairingHandler::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PairingHandler *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->incomingPairRequest();
            break;
        case 1:
            _t->pairingFailed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 2:
            _t->pairingSuccessful();
            break;
        case 3:
            _t->unpaired();
            break;
        case 4: {
            bool _r = _t->requestPairing();
            if (_a[0])
                *reinterpret_cast<bool *>(_a[0]) = std::move(_r);
        } break;
        case 5: {
            bool _r = _t->acceptPairing();
            if (_a[0])
                *reinterpret_cast<bool *>(_a[0]) = std::move(_r);
        } break;
        case 6:
            _t->cancelPairing();
            break;
        case 7:
            _t->unpair();
            break;
        case 8:
            _t->pairingTimeout();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PairingHandler::*)()>(_a, &PairingHandler::incomingPairRequest, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PairingHandler::*)(const QString &)>(_a, &PairingHandler::pairingFailed, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (PairingHandler::*)()>(_a, &PairingHandler::pairingSuccessful, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (PairingHandler::*)()>(_a, &PairingHandler::unpaired, 3))
            return;
    }
}

const QMetaObject *PairingHandler::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PairingHandler::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14PairingHandlerE_t>.strings))
        return static_cast<void *>(this);
    return QObject::qt_metacast(_clname);
}

int PairingHandler::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void PairingHandler::incomingPairRequest()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void PairingHandler::pairingFailed(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void PairingHandler::pairingSuccessful()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void PairingHandler::unpaired()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
