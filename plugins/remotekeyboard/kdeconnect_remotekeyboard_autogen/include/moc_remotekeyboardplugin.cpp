/****************************************************************************
** Meta object code from reading C++ file 'remotekeyboardplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../remotekeyboardplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'remotekeyboardplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN20RemoteKeyboardPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto RemoteKeyboardPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN20RemoteKeyboardPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"RemoteKeyboardPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.remotekeyboard",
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
                                                 "sendAck",
                                                 "sendQKeyEvent",
                                                 "QVariantMap",
                                                 "keyEvent",
                                                 "translateQtKey",
                                                 "qtKey",
                                                 "remoteState"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int, bool, bool, bool, bool)>(3,
                                                                                     4,
                                                                                     QMC::AccessPublic | QMC::MethodScriptable,
                                                                                     QMetaType::Void,
                                                                                     {{
                                                                                         {QMetaType::QString, 5},
                                                                                         {QMetaType::Int, 6},
                                                                                         {QMetaType::Bool, 7},
                                                                                         {QMetaType::Bool, 8},
                                                                                         {QMetaType::Bool, 9},
                                                                                         {QMetaType::Bool, 10},
                                                                                     }}),
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int, bool, bool, bool)>(3,
                                                                               4,
                                                                               QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                               QMetaType::Void,
                                                                               {{
                                                                                   {QMetaType::QString, 5},
                                                                                   {QMetaType::Int, 6},
                                                                                   {QMetaType::Bool, 7},
                                                                                   {QMetaType::Bool, 8},
                                                                                   {QMetaType::Bool, 9},
                                                                               }}),
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int, bool, bool)>(3,
                                                                         4,
                                                                         QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {QMetaType::QString, 5},
                                                                             {QMetaType::Int, 6},
                                                                             {QMetaType::Bool, 7},
                                                                             {QMetaType::Bool, 8},
                                                                         }}),
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int, bool)>(3,
                                                                   4,
                                                                   QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                   QMetaType::Void,
                                                                   {{
                                                                       {QMetaType::QString, 5},
                                                                       {QMetaType::Int, 6},
                                                                       {QMetaType::Bool, 7},
                                                                   }}),
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &, int)>(3,
                                                             4,
                                                             QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                             QMetaType::Void,
                                                             {{
                                                                 {QMetaType::QString, 5},
                                                                 {QMetaType::Int, 6},
                                                             }}),
        // Signal 'keyPressReceived'
        QtMocHelpers::SignalData<void(const QString &)>(3,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Signal 'remoteStateChanged'
        QtMocHelpers::SignalData<void(bool)>(11,
                                             4,
                                             QMC::AccessPublic | QMC::MethodScriptable,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::Bool, 12},
                                             }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int, bool, bool, bool, bool, bool) const>(13,
                                                                                                 4,
                                                                                                 QMC::AccessPublic | QMC::MethodScriptable,
                                                                                                 QMetaType::Void,
                                                                                                 {{
                                                                                                     {QMetaType::QString, 5},
                                                                                                     {QMetaType::Int, 6},
                                                                                                     {QMetaType::Bool, 7},
                                                                                                     {QMetaType::Bool, 8},
                                                                                                     {QMetaType::Bool, 9},
                                                                                                     {QMetaType::Bool, 10},
                                                                                                     {QMetaType::Bool, 14},
                                                                                                 }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int, bool, bool, bool, bool) const>(13,
                                                                                           4,
                                                                                           QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                                           QMetaType::Void,
                                                                                           {{
                                                                                               {QMetaType::QString, 5},
                                                                                               {QMetaType::Int, 6},
                                                                                               {QMetaType::Bool, 7},
                                                                                               {QMetaType::Bool, 8},
                                                                                               {QMetaType::Bool, 9},
                                                                                               {QMetaType::Bool, 10},
                                                                                           }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int, bool, bool, bool) const>(13,
                                                                                     4,
                                                                                     QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                                     QMetaType::Void,
                                                                                     {{
                                                                                         {QMetaType::QString, 5},
                                                                                         {QMetaType::Int, 6},
                                                                                         {QMetaType::Bool, 7},
                                                                                         {QMetaType::Bool, 8},
                                                                                         {QMetaType::Bool, 9},
                                                                                     }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int, bool, bool) const>(13,
                                                                               4,
                                                                               QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                               QMetaType::Void,
                                                                               {{
                                                                                   {QMetaType::QString, 5},
                                                                                   {QMetaType::Int, 6},
                                                                                   {QMetaType::Bool, 7},
                                                                                   {QMetaType::Bool, 8},
                                                                               }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int, bool) const>(13,
                                                                         4,
                                                                         QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {QMetaType::QString, 5},
                                                                             {QMetaType::Int, 6},
                                                                             {QMetaType::Bool, 7},
                                                                         }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &, int) const>(13,
                                                                   4,
                                                                   QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                   QMetaType::Void,
                                                                   {{
                                                                       {QMetaType::QString, 5},
                                                                       {QMetaType::Int, 6},
                                                                   }}),
        // Method 'sendKeyPress'
        QtMocHelpers::MethodData<void(const QString &) const>(13,
                                                              4,
                                                              QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                              QMetaType::Void,
                                                              {{
                                                                  {QMetaType::QString, 5},
                                                              }}),
        // Method 'sendQKeyEvent'
        QtMocHelpers::MethodData<void(const QVariantMap &, bool) const>(15,
                                                                        4,
                                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                                        QMetaType::Void,
                                                                        {{
                                                                            {0x80000000 | 16, 17},
                                                                            {QMetaType::Bool, 14},
                                                                        }}),
        // Method 'sendQKeyEvent'
        QtMocHelpers::MethodData<void(const QVariantMap &) const>(15,
                                                                  4,
                                                                  QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                  QMetaType::Void,
                                                                  {{
                                                                      {0x80000000 | 16, 17},
                                                                  }}),
        // Method 'translateQtKey'
        QtMocHelpers::MethodData<int(int) const>(18,
                                                 4,
                                                 QMC::AccessPublic | QMC::MethodScriptable,
                                                 QMetaType::Int,
                                                 {{
                                                     {QMetaType::Int, 19},
                                                 }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'remoteState'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags, 6),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<RemoteKeyboardPlugin, qt_meta_tag_ZN20RemoteKeyboardPluginE_t>(QMC::MetaObjectFlag{},
                                                                                                       qt_stringData,
                                                                                                       qt_methods,
                                                                                                       qt_properties,
                                                                                                       qt_enums,
                                                                                                       qt_constructors,
                                                                                                       qt_classinfo);
}
Q_CONSTINIT const QMetaObject RemoteKeyboardPlugin::staticMetaObject = {
    {QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteKeyboardPluginE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteKeyboardPluginE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN20RemoteKeyboardPluginE_t>.metaTypes,
     nullptr}};

void RemoteKeyboardPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RemoteKeyboardPlugin *>(_o);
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
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                 (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])));
            break;
        case 2:
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                 (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])));
            break;
        case 3:
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                                 (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                 (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])));
            break;
        case 4:
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            break;
        case 5:
            _t->keyPressReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 6:
            _t->remoteStateChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            break;
        case 7:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                             (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[6])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[7])));
            break;
        case 8:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                             (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[6])));
            break;
        case 9:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                             (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])));
            break;
        case 10:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                             (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])));
            break;
        case 11:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),
                             (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                             (*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])));
            break;
        case 12:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            break;
        case 13:
            _t->sendKeyPress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 14:
            _t->sendQKeyEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            break;
        case 15:
            _t->sendQKeyEvent((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1])));
            break;
        case 16: {
            int _r = _t->translateQtKey((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<int *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (RemoteKeyboardPlugin::*)(const QString &, int, bool, bool, bool, bool)>(_a,
                                                                                                                      &RemoteKeyboardPlugin::keyPressReceived,
                                                                                                                      0))
            return;
        if (QtMocHelpers::indexOfMethod<void (RemoteKeyboardPlugin::*)(bool)>(_a, &RemoteKeyboardPlugin::remoteStateChanged, 6))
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

const QMetaObject *RemoteKeyboardPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RemoteKeyboardPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN20RemoteKeyboardPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int RemoteKeyboardPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 17)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 17;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 17)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 17;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void RemoteKeyboardPlugin::keyPressReceived(const QString &_t1, int _t2, bool _t3, bool _t4, bool _t5, bool _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 6
void RemoteKeyboardPlugin::remoteStateChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}
QT_WARNING_POP
