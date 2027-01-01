/****************************************************************************
** Meta object code from reading C++ file 'smsplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../smsplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'smsplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9SmsPluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto SmsPlugin::qt_create_metaobjectdata<qt_meta_tag_ZN9SmsPluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"SmsPlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.sms",
                                                 "sendSms",
                                                 "",
                                                 "QVariantList",
                                                 "addresses",
                                                 "textMessage",
                                                 "attachmentUrls",
                                                 "subID",
                                                 "requestAllConversations",
                                                 "requestConversation",
                                                 "conversationID",
                                                 "rangeStartTimestamp",
                                                 "numberToRequest",
                                                 "launchApp",
                                                 "requestAttachment",
                                                 "partID",
                                                 "uniqueIdentifier",
                                                 "getAttachment"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'sendSms'
        QtMocHelpers::SlotData<void(const QVariantList &, const QString &, const QVariantList &, const qint64)>(3,
                                                                                                                4,
                                                                                                                QMC::AccessPublic | QMC::MethodScriptable,
                                                                                                                QMetaType::Void,
                                                                                                                {{
                                                                                                                    {0x80000000 | 5, 6},
                                                                                                                    {QMetaType::QString, 7},
                                                                                                                    {0x80000000 | 5, 8},
                                                                                                                    {QMetaType::LongLong, 9},
                                                                                                                }}),
        // Slot 'sendSms'
        QtMocHelpers::SlotData<void(const QVariantList &, const QString &, const QVariantList &)>(3,
                                                                                                  4,
                                                                                                  QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                                                  QMetaType::Void,
                                                                                                  {{
                                                                                                      {0x80000000 | 5, 6},
                                                                                                      {QMetaType::QString, 7},
                                                                                                      {0x80000000 | 5, 8},
                                                                                                  }}),
        // Slot 'requestAllConversations'
        QtMocHelpers::SlotData<void()>(10, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Slot 'requestConversation'
        QtMocHelpers::SlotData<void(const qint64, const qint64, const qint64) const>(11,
                                                                                     4,
                                                                                     QMC::AccessPublic | QMC::MethodScriptable,
                                                                                     QMetaType::Void,
                                                                                     {{
                                                                                         {QMetaType::LongLong, 12},
                                                                                         {QMetaType::LongLong, 13},
                                                                                         {QMetaType::LongLong, 14},
                                                                                     }}),
        // Slot 'requestConversation'
        QtMocHelpers::SlotData<void(const qint64, const qint64) const>(11,
                                                                       4,
                                                                       QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                                       QMetaType::Void,
                                                                       {{
                                                                           {QMetaType::LongLong, 12},
                                                                           {QMetaType::LongLong, 13},
                                                                       }}),
        // Slot 'requestConversation'
        QtMocHelpers::SlotData<void(const qint64) const>(11,
                                                         4,
                                                         QMC::AccessPublic | QMC::MethodCloned | QMC::MethodScriptable,
                                                         QMetaType::Void,
                                                         {{
                                                             {QMetaType::LongLong, 12},
                                                         }}),
        // Slot 'launchApp'
        QtMocHelpers::SlotData<void()>(15, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Slot 'requestAttachment'
        QtMocHelpers::SlotData<void(const qint64 &, const QString &)>(16,
                                                                      4,
                                                                      QMC::AccessPublic | QMC::MethodScriptable,
                                                                      QMetaType::Void,
                                                                      {{
                                                                          {QMetaType::LongLong, 17},
                                                                          {QMetaType::QString, 18},
                                                                      }}),
        // Slot 'getAttachment'
        QtMocHelpers::SlotData<void(const qint64 &, const QString &)>(19,
                                                                      4,
                                                                      QMC::AccessPublic | QMC::MethodScriptable,
                                                                      QMetaType::Void,
                                                                      {{
                                                                          {QMetaType::LongLong, 17},
                                                                          {QMetaType::QString, 18},
                                                                      }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<SmsPlugin, qt_meta_tag_ZN9SmsPluginE_t>(QMC::MetaObjectFlag{},
                                                                                qt_stringData,
                                                                                qt_methods,
                                                                                qt_properties,
                                                                                qt_enums,
                                                                                qt_constructors,
                                                                                qt_classinfo);
}
Q_CONSTINIT const QMetaObject SmsPlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                              qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SmsPluginE_t>.stringdata,
                                                              qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SmsPluginE_t>.data,
                                                              qt_static_metacall,
                                                              nullptr,
                                                              qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9SmsPluginE_t>.metaTypes,
                                                              nullptr}};

void SmsPlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SmsPlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->sendSms((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])),
                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                        (*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[3])),
                        (*reinterpret_cast<std::add_pointer_t<qint64>>(_a[4])));
            break;
        case 1:
            _t->sendSms((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])),
                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                        (*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[3])));
            break;
        case 2:
            _t->requestAllConversations();
            break;
        case 3:
            _t->requestConversation((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])),
                                    (*reinterpret_cast<std::add_pointer_t<qint64>>(_a[2])),
                                    (*reinterpret_cast<std::add_pointer_t<qint64>>(_a[3])));
            break;
        case 4:
            _t->requestConversation((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<qint64>>(_a[2])));
            break;
        case 5:
            _t->requestConversation((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])));
            break;
        case 6:
            _t->launchApp();
            break;
        case 7:
            _t->requestAttachment((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        case 8:
            _t->getAttachment((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        default:;
        }
    }
}

const QMetaObject *SmsPlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SmsPlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SmsPluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int SmsPlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
