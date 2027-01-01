/****************************************************************************
** Meta object code from reading C++ file 'remotekeyboardinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "remotekeyboardinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotekeyboardinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto
OrgKdeKdeconnectDeviceRemotekeyboardInterface::qt_create_metaobjectdata<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgKdeKdeconnectDeviceRemotekeyboardInterface",
                                                 "keyPressReceived",
                                                 "",
                                                 "key",
                                                 "specialKey",
                                                 "shift",
                                                 "ctrl",
                                                 "alt",
                                                 "super",
                                                 "remoteStateChanged",
                                                 "state",
                                                 "sendKeyPress",
                                                 "QDBusPendingReply<>",
                                                 "sendAck",
                                                 "sendQKeyEvent",
                                                 "QVariantMap",
                                                 "keyEvent",
                                                 "translateQtKey",
                                                 "QDBusPendingReply<int>",
                                                 "qtKey",
                                                 "remoteState"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int, bool, bool, bool, bool)>(1,
                                                                                     2,
                                                                                     QMC::AccessPublic,
                                                                                     QMetaType::Void,
                                                                                     {{
                                                                                         {QMetaType::QString, 3},
                                                                                         {QMetaType::Int, 4},
                                                                                         {QMetaType::Bool, 5},
                                                                                         {QMetaType::Bool, 6},
                                                                                         {QMetaType::Bool, 7},
                                                                                         {QMetaType::Bool, 8},
                                                                                     }}),
        // Signal 'remoteStateChanged'
        QtMocHelpers::SignalData<void(bool)>(9,
                                             2,
                                             QMC::AccessPublic,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::Bool, 10},
                                             }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(11,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 12,
                                                                     {{
                                                                         {QMetaType::QString, 3},
                                                                     }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int)>(11,
                                                                          2,
                                                                          QMC::AccessPublic,
                                                                          0x80000000 | 12,
                                                                          {{
                                                                              {QMetaType::QString, 3},
                                                                              {QMetaType::Int, 4},
                                                                          }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int, bool)>(11,
                                                                                2,
                                                                                QMC::AccessPublic,
                                                                                0x80000000 | 12,
                                                                                {{
                                                                                    {QMetaType::QString, 3},
                                                                                    {QMetaType::Int, 4},
                                                                                    {QMetaType::Bool, 5},
                                                                                }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int, bool, bool)>(11,
                                                                                      2,
                                                                                      QMC::AccessPublic,
                                                                                      0x80000000 | 12,
                                                                                      {{
                                                                                          {QMetaType::QString, 3},
                                                                                          {QMetaType::Int, 4},
                                                                                          {QMetaType::Bool, 5},
                                                                                          {QMetaType::Bool, 6},
                                                                                      }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int, bool, bool, bool)>(11,
                                                                                            2,
                                                                                            QMC::AccessPublic,
                                                                                            0x80000000 | 12,
                                                                                            {{
                                                                                                {QMetaType::QString, 3},
                                                                                                {QMetaType::Int, 4},
                                                                                                {QMetaType::Bool, 5},
                                                                                                {QMetaType::Bool, 6},
                                                                                                {QMetaType::Bool, 7},
                                                                                            }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int, bool, bool, bool, bool)>(11,
                                                                                                  2,
                                                                                                  QMC::AccessPublic,
                                                                                                  0x80000000 | 12,
                                                                                                  {{
                                                                                                      {QMetaType::QString, 3},
                                                                                                      {QMetaType::Int, 4},
                                                                                                      {QMetaType::Bool, 5},
                                                                                                      {QMetaType::Bool, 6},
                                                                                                      {QMetaType::Bool, 7},
                                                                                                      {QMetaType::Bool, 8},
                                                                                                  }}),
        // Slot 'sendKeyPress'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &, int, bool, bool, bool, bool, bool)>(11,
                                                                                                        2,
                                                                                                        QMC::AccessPublic,
                                                                                                        0x80000000 | 12,
                                                                                                        {{
                                                                                                            {QMetaType::QString, 3},
                                                                                                            {QMetaType::Int, 4},
                                                                                                            {QMetaType::Bool, 5},
                                                                                                            {QMetaType::Bool, 6},
                                                                                                            {QMetaType::Bool, 7},
                                                                                                            {QMetaType::Bool, 8},
                                                                                                            {QMetaType::Bool, 13},
                                                                                                        }}),
        // Slot 'sendQKeyEvent'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QVariantMap &)>(14,
                                                                         2,
                                                                         QMC::AccessPublic,
                                                                         0x80000000 | 12,
                                                                         {{
                                                                             {0x80000000 | 15, 16},
                                                                         }}),
        // Slot 'sendQKeyEvent'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QVariantMap &, bool)>(14,
                                                                               2,
                                                                               QMC::AccessPublic,
                                                                               0x80000000 | 12,
                                                                               {{
                                                                                   {0x80000000 | 15, 16},
                                                                                   {QMetaType::Bool, 13},
                                                                               }}),
        // Slot 'translateQtKey'
        QtMocHelpers::SlotData<QDBusPendingReply<int>(int)>(17,
                                                            2,
                                                            QMC::AccessPublic,
                                                            0x80000000 | 18,
                                                            {{
                                                                {QMetaType::Int, 19},
                                                            }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'remoteState'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceRemotekeyboardInterface, qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>(
        QMC::MetaObjectFlag{},
        qt_stringData,
        qt_methods,
        qt_properties,
        qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceRemotekeyboardInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceRemotekeyboardInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceRemotekeyboardInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                 (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[6])));
            break;
        case 1:
            _t->remoteStateChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        case 2: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 3: {
            QDBusPendingReply<> _r =
                _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 4: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                                      (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 5: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                                      (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 6: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                                      (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 7: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                                      (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[6])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 8: {
            QDBusPendingReply<> _r = _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                                      (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[6])),
                                                      (*reinterpret_cast<std::add_pointer_t<bool>>(_a[7])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 9: {
            QDBusPendingReply<> _r = _t->sendQKeyEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 10: {
            QDBusPendingReply<> _r =
                _t->sendQKeyEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 11: {
            QDBusPendingReply<int> _r = _t->translateQtKey((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<int> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotekeyboardInterface::*)(const QString &, int, bool, bool, bool, bool)>(
                _a,
                &OrgKdeKdeconnectDeviceRemotekeyboardInterface::keyPressReceived,
                0))
            return;
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceRemotekeyboardInterface::*)(bool)>(
                _a,
                &OrgKdeKdeconnectDeviceRemotekeyboardInterface::remoteStateChanged,
                1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->remoteState();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceRemotekeyboardInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceRemotekeyboardInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN45OrgKdeKdeconnectDeviceRemotekeyboardInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceRemotekeyboardInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 12;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void OrgKdeKdeconnectDeviceRemotekeyboardInterface::keyPressReceived(const QString &_t1, int _t2, bool _t3, bool _t4, bool _t5, bool _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 1
void OrgKdeKdeconnectDeviceRemotekeyboardInterface::remoteStateChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
