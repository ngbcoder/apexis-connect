/****************************************************************************
** Meta object code from reading C++ file 'avahiservicerbrowser.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "avahiservicerbrowser.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'avahiservicerbrowser.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgFreedesktopAvahiServiceBrowserInterface::qt_create_metaobjectdata<qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgFreedesktopAvahiServiceBrowserInterface",
                                                 "AllForNow",
                                                 "",
                                                 "CacheExhausted",
                                                 "Failure",
                                                 "error",
                                                 "ItemNew",
                                                 "interface",
                                                 "protocol",
                                                 "name",
                                                 "type",
                                                 "domain",
                                                 "flags",
                                                 "ItemRemove",
                                                 "Free",
                                                 "QDBusPendingReply<>",
                                                 "Start"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'AllForNow'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'CacheExhausted'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'Failure'
        QtMocHelpers::SignalData<void(const QString &)>(4,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Signal 'ItemNew'
        QtMocHelpers::SignalData<void(int, int, const QString &, const QString &, const QString &, uint)>(6,
                                                                                                          2,
                                                                                                          QMC::AccessPublic,
                                                                                                          QMetaType::Void,
                                                                                                          {{
                                                                                                              {QMetaType::Int, 7},
                                                                                                              {QMetaType::Int, 8},
                                                                                                              {QMetaType::QString, 9},
                                                                                                              {QMetaType::QString, 10},
                                                                                                              {QMetaType::QString, 11},
                                                                                                              {QMetaType::UInt, 12},
                                                                                                          }}),
        // Signal 'ItemRemove'
        QtMocHelpers::SignalData<void(int, int, const QString &, const QString &, const QString &, uint)>(13,
                                                                                                          2,
                                                                                                          QMC::AccessPublic,
                                                                                                          QMetaType::Void,
                                                                                                          {{
                                                                                                              {QMetaType::Int, 7},
                                                                                                              {QMetaType::Int, 8},
                                                                                                              {QMetaType::QString, 9},
                                                                                                              {QMetaType::QString, 10},
                                                                                                              {QMetaType::QString, 11},
                                                                                                              {QMetaType::UInt, 12},
                                                                                                          }}),
        // Slot 'Free'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(14, 2, QMC::AccessPublic, 0x80000000 | 15),
        // Slot 'Start'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(16, 2, QMC::AccessPublic, 0x80000000 | 15),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgFreedesktopAvahiServiceBrowserInterface, qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>(
        QMC::MetaObjectFlag{},
        qt_stringData,
        qt_methods,
        qt_properties,
        qt_enums);
}
Q_CONSTINIT const QMetaObject OrgFreedesktopAvahiServiceBrowserInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>.metaTypes,
     nullptr}};

void OrgFreedesktopAvahiServiceBrowserInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgFreedesktopAvahiServiceBrowserInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->AllForNow();
            break;
        case 1:
            _t->CacheExhausted();
            break;
        case 2:
            _t->Failure((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 3:
            _t->ItemNew((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),
                        (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),
                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),
                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[5])),
                        (*reinterpret_cast<std::add_pointer_t<uint>>(_a[6])));
            break;
        case 4:
            _t->ItemRemove((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),
                           (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                           (*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),
                           (*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),
                           (*reinterpret_cast<std::add_pointer_t<QString>>(_a[5])),
                           (*reinterpret_cast<std::add_pointer_t<uint>>(_a[6])));
            break;
        case 5: {
            QDBusPendingReply<> _r = _t->Free();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 6: {
            QDBusPendingReply<> _r = _t->Start();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgFreedesktopAvahiServiceBrowserInterface::*)()>(_a, &OrgFreedesktopAvahiServiceBrowserInterface::AllForNow, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (OrgFreedesktopAvahiServiceBrowserInterface::*)()>(_a,
                                                                                                &OrgFreedesktopAvahiServiceBrowserInterface::CacheExhausted,
                                                                                                1))
            return;
        if (QtMocHelpers::indexOfMethod<void (OrgFreedesktopAvahiServiceBrowserInterface::*)(const QString &)>(
                _a,
                &OrgFreedesktopAvahiServiceBrowserInterface::Failure,
                2))
            return;
        if (QtMocHelpers::indexOfMethod<void (
                OrgFreedesktopAvahiServiceBrowserInterface::*)(int, int, const QString &, const QString &, const QString &, uint)>(
                _a,
                &OrgFreedesktopAvahiServiceBrowserInterface::ItemNew,
                3))
            return;
        if (QtMocHelpers::indexOfMethod<void (
                OrgFreedesktopAvahiServiceBrowserInterface::*)(int, int, const QString &, const QString &, const QString &, uint)>(
                _a,
                &OrgFreedesktopAvahiServiceBrowserInterface::ItemRemove,
                4))
            return;
    }
}

const QMetaObject *OrgFreedesktopAvahiServiceBrowserInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgFreedesktopAvahiServiceBrowserInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN42OrgFreedesktopAvahiServiceBrowserInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgFreedesktopAvahiServiceBrowserInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void OrgFreedesktopAvahiServiceBrowserInterface::AllForNow()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void OrgFreedesktopAvahiServiceBrowserInterface::CacheExhausted()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void OrgFreedesktopAvahiServiceBrowserInterface::Failure(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void OrgFreedesktopAvahiServiceBrowserInterface::ItemNew(int _t1, int _t2, const QString &_t3, const QString &_t4, const QString &_t5, uint _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 4
void OrgFreedesktopAvahiServiceBrowserInterface::ItemRemove(int _t1, int _t2, const QString &_t3, const QString &_t4, const QString &_t5, uint _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}
QT_WARNING_POP
