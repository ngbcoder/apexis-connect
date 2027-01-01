/****************************************************************************
** Meta object code from reading C++ file 'conversationsdbusinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../conversationsdbusinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'conversationsdbusinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN26ConversationsDbusInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto ConversationsDbusInterface::qt_create_metaobjectdata<qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"ConversationsDbusInterface",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.conversations",
                                                 "conversationCreated",
                                                 "",
                                                 "QDBusVariant",
                                                 "msg",
                                                 "conversationRemoved",
                                                 "conversationID",
                                                 "conversationUpdated",
                                                 "conversationLoaded",
                                                 "messageCount",
                                                 "attachmentReceived",
                                                 "filePath",
                                                 "fileName",
                                                 "activeConversations",
                                                 "QVariantList",
                                                 "requestConversation",
                                                 "start",
                                                 "end",
                                                 "replyToConversation",
                                                 "message",
                                                 "attachmentUrls",
                                                 "sendWithoutConversation",
                                                 "addressList",
                                                 "requestAllConversationThreads",
                                                 "requestAttachmentFile",
                                                 "partID",
                                                 "uniqueIdentifier"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'conversationCreated'
        QtMocHelpers::SignalData<void(const QDBusVariant &)>(3,
                                                             4,
                                                             QMC::AccessPublic | QMC::MethodScriptable,
                                                             QMetaType::Void,
                                                             {{
                                                                 {0x80000000 | 5, 6},
                                                             }}),
        // Signal 'conversationRemoved'
        QtMocHelpers::SignalData<void(const qint64 &)>(7,
                                                       4,
                                                       QMC::AccessPublic | QMC::MethodScriptable,
                                                       QMetaType::Void,
                                                       {{
                                                           {QMetaType::LongLong, 8},
                                                       }}),
        // Signal 'conversationUpdated'
        QtMocHelpers::SignalData<void(const QDBusVariant &)>(9,
                                                             4,
                                                             QMC::AccessPublic | QMC::MethodScriptable,
                                                             QMetaType::Void,
                                                             {{
                                                                 {0x80000000 | 5, 6},
                                                             }}),
        // Signal 'conversationLoaded'
        QtMocHelpers::SignalData<void(qint64, quint64)>(10,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::LongLong, 8},
                                                            {QMetaType::ULongLong, 11},
                                                        }}),
        // Signal 'attachmentReceived'
        QtMocHelpers::SignalData<void(QString, QString)>(12,
                                                         4,
                                                         QMC::AccessPublic | QMC::MethodScriptable,
                                                         QMetaType::Void,
                                                         {{
                                                             {QMetaType::QString, 13},
                                                             {QMetaType::QString, 14},
                                                         }}),
        // Slot 'activeConversations'
        QtMocHelpers::SlotData<QVariantList()>(15, 4, QMC::AccessPublic, 0x80000000 | 16),
        // Slot 'requestConversation'
        QtMocHelpers::SlotData<void(const qint64 &, int, int)>(17,
                                                               4,
                                                               QMC::AccessPublic,
                                                               QMetaType::Void,
                                                               {{
                                                                   {QMetaType::LongLong, 8},
                                                                   {QMetaType::Int, 18},
                                                                   {QMetaType::Int, 19},
                                                               }}),
        // Slot 'replyToConversation'
        QtMocHelpers::SlotData<void(const qint64 &, const QString &, const QVariantList &)>(20,
                                                                                            4,
                                                                                            QMC::AccessPublic,
                                                                                            QMetaType::Void,
                                                                                            {{
                                                                                                {QMetaType::LongLong, 8},
                                                                                                {QMetaType::QString, 21},
                                                                                                {0x80000000 | 16, 22},
                                                                                            }}),
        // Slot 'sendWithoutConversation'
        QtMocHelpers::SlotData<void(const QVariantList &, const QString &, const QVariantList &)>(23,
                                                                                                  4,
                                                                                                  QMC::AccessPublic,
                                                                                                  QMetaType::Void,
                                                                                                  {{
                                                                                                      {0x80000000 | 16, 24},
                                                                                                      {QMetaType::QString, 21},
                                                                                                      {0x80000000 | 16, 22},
                                                                                                  }}),
        // Slot 'requestAllConversationThreads'
        QtMocHelpers::SlotData<void()>(25, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'requestAttachmentFile'
        QtMocHelpers::SlotData<void(const qint64 &, const QString &)>(26,
                                                                      4,
                                                                      QMC::AccessPublic,
                                                                      QMetaType::Void,
                                                                      {{
                                                                          {QMetaType::LongLong, 27},
                                                                          {QMetaType::QString, 28},
                                                                      }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<ConversationsDbusInterface, qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                                   qt_stringData,
                                                                                                                   qt_methods,
                                                                                                                   qt_properties,
                                                                                                                   qt_enums,
                                                                                                                   qt_constructors,
                                                                                                                   qt_classinfo);
}
Q_CONSTINIT const QMetaObject ConversationsDbusInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractAdaptor::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>.metaTypes,
     nullptr}};

void ConversationsDbusInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConversationsDbusInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->conversationCreated((*reinterpret_cast<std::add_pointer_t<QDBusVariant>>(_a[1])));
            break;
        case 1:
            _t->conversationRemoved((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])));
            break;
        case 2:
            _t->conversationUpdated((*reinterpret_cast<std::add_pointer_t<QDBusVariant>>(_a[1])));
            break;
        case 3:
            _t->conversationLoaded((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<quint64>>(_a[2])));
            break;
        case 4:
            _t->attachmentReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        case 5: {
            QVariantList _r = _t->activeConversations();
            if (_a[0])
                *reinterpret_cast<QVariantList *>(_a[0]) = std::move(_r);
        } break;
        case 6:
            _t->requestConversation((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])),
                                    (*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),
                                    (*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            break;
        case 7:
            _t->replyToConversation((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])),
                                    (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                                    (*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[3])));
            break;
        case 8:
            _t->sendWithoutConversation((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])),
                                        (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                                        (*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[3])));
            break;
        case 9:
            _t->requestAllConversationThreads();
            break;
        case 10:
            _t->requestAttachmentFile((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 0:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QDBusVariant>();
                break;
            }
            break;
        case 2:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QDBusVariant>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConversationsDbusInterface::*)(const QDBusVariant &)>(_a, &ConversationsDbusInterface::conversationCreated, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConversationsDbusInterface::*)(const qint64 &)>(_a, &ConversationsDbusInterface::conversationRemoved, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConversationsDbusInterface::*)(const QDBusVariant &)>(_a, &ConversationsDbusInterface::conversationUpdated, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConversationsDbusInterface::*)(qint64, quint64)>(_a, &ConversationsDbusInterface::conversationLoaded, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConversationsDbusInterface::*)(QString, QString)>(_a, &ConversationsDbusInterface::attachmentReceived, 4))
            return;
    }
}

const QMetaObject *ConversationsDbusInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConversationsDbusInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN26ConversationsDbusInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractAdaptor::qt_metacast(_clname);
}

int ConversationsDbusInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractAdaptor::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void ConversationsDbusInterface::conversationCreated(const QDBusVariant &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ConversationsDbusInterface::conversationRemoved(const qint64 &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ConversationsDbusInterface::conversationUpdated(const QDBusVariant &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ConversationsDbusInterface::conversationLoaded(qint64 _t1, quint64 _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1, _t2);
}

// SIGNAL 4
void ConversationsDbusInterface::attachmentReceived(QString _t1, QString _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}
QT_WARNING_POP
