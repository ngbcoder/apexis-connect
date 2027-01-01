/****************************************************************************
** Meta object code from reading C++ file 'remotesystemvolumeinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "remotesystemvolumeinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotesystemvolumeinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto
OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::qt_create_metaobjectdata<qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgKdeKdeconnectDeviceRemotesystemvolumeInterface",
                                                 "mutedChanged",
                                                 "",
                                                 "name",
                                                 "muted",
                                                 "sinksChanged",
                                                 "volumeChanged",
                                                 "volume",
                                                 "sendMuted",
                                                 "QDBusPendingReply<>",
                                                 "sendVolume",
                                                 "deviceId",
                                                 "sinks"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'mutedChanged'
        QtMocHelpers::SignalData<void(const QString &, bool)>(1,
                                                              2,
                                                              QMC::AccessPublic,
                                                              QMetaType::Void,
                                                              {{
                                                                  {QMetaType::QString, 3},
                                                                  {QMetaType::Bool, 4},
                                                              }}),
        // Signal 'sinksChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'volumeChanged'
        QtMocHelpers::SignalData<void(const QString &, int)>(6,
                                                             2,
                                                             QMC::AccessPublic,
                                                             QMetaType::Void,
                                                             {{
                                                                 {QMetaType::QString, 3},
                                                                 {QMetaType::Int, 7},
                                                             }}),
        // Slot 'sendMuted'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, bool)>(8,
                                                                           2,
                                                                           QMC::AccessPublic,
                                                                           0x80000000 | 9,
                                                                           {{
                                                                               {QMetaType::QString, 3},
                                                                               {QMetaType::Bool, 4},
                                                                           }}),
        // Slot 'sendVolume'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int)>(10,
                                                                          2,
                                                                          QMC::AccessPublic,
                                                                          0x80000000 | 9,
                                                                          {{
                                                                              {QMetaType::QString, 3},
                                                                              {QMetaType::Int, 7},
                                                                          }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(11, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'sinks'
        QtMocHelpers::PropertyData<QByteArray>(12, QMetaType::QByteArray, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceRemotesystemvolumeInterface,
                                        qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                              qt_stringData,
                                                                                                              qt_methods,
                                                                                                              qt_properties,
                                                                                                              qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceRemotesystemvolumeInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->mutedChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            break;
        case 1:
            _t->sinksChanged();
            break;
        case 2:
            _t->volumeChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            break;
        case 3: {
            QDBusPendingReply<> _r =
                _t->sendMuted((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 4: {
            QDBusPendingReply<> _r =
                _t->sendVolume((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::*)(const QString &, bool)>(
                _a,
                &OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::mutedChanged,
                0))
            return;
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::*)()>(
                _a,
                &OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::sinksChanged,
                1))
            return;
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::*)(const QString &, int)>(
                _a,
                &OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::volumeChanged,
                2))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        case 1:
            *reinterpret_cast<QByteArray *>(_v) = _t->sinks();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN49OrgKdeKdeconnectDeviceRemotesystemvolumeInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::mutedChanged(const QString &_t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}

// SIGNAL 1
void OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::sinksChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void OrgKdeKdeconnectDeviceRemotesystemvolumeInterface::volumeChanged(const QString &_t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1, _t2);
}
QT_WARNING_POP
