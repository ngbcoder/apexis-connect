/****************************************************************************
** Meta object code from reading C++ file 'conversationlistmodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../conversationlistmodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'conversationlistmodel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN21ConversationListModelE_t { };
} // unnamed namespace

template<>
constexpr inline auto ConversationListModel::qt_create_metaobjectdata<qt_meta_tag_ZN21ConversationListModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"ConversationListModel",
                                                 "deviceIdChanged",
                                                 "",
                                                 "handleCreatedConversation",
                                                 "QDBusVariant",
                                                 "msg",
                                                 "handleConversationUpdated",
                                                 "createRowFromMessage",
                                                 "ConversationMessage",
                                                 "message",
                                                 "printDBusError",
                                                 "QDBusError",
                                                 "error",
                                                 "displayContacts",
                                                 "refresh",
                                                 "createConversationForAddress",
                                                 "address",
                                                 "deviceId",
                                                 "Roles",
                                                 "FromMeRole",
                                                 "SenderRole",
                                                 "DateRole",
                                                 "AddressesRole",
                                                 "ConversationIdRole",
                                                 "MultitargetRole",
                                                 "AttachmentPreview"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'deviceIdChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'handleCreatedConversation'
        QtMocHelpers::SlotData<void(const QDBusVariant &)>(3,
                                                           2,
                                                           QMC::AccessPublic,
                                                           QMetaType::Void,
                                                           {{
                                                               {0x80000000 | 4, 5},
                                                           }}),
        // Slot 'handleConversationUpdated'
        QtMocHelpers::SlotData<void(const QDBusVariant &)>(6,
                                                           2,
                                                           QMC::AccessPublic,
                                                           QMetaType::Void,
                                                           {{
                                                               {0x80000000 | 4, 5},
                                                           }}),
        // Slot 'createRowFromMessage'
        QtMocHelpers::SlotData<void(const ConversationMessage &)>(7,
                                                                  2,
                                                                  QMC::AccessPublic,
                                                                  QMetaType::Void,
                                                                  {{
                                                                      {0x80000000 | 8, 9},
                                                                  }}),
        // Slot 'printDBusError'
        QtMocHelpers::SlotData<void(const QDBusError &)>(10,
                                                         2,
                                                         QMC::AccessPublic,
                                                         QMetaType::Void,
                                                         {{
                                                             {0x80000000 | 11, 12},
                                                         }}),
        // Slot 'displayContacts'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'refresh'
        QtMocHelpers::MethodData<void()>(14, 2, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Method 'createConversationForAddress'
        QtMocHelpers::MethodData<void(const QString &)>(15,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 16},
                                                        }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(17, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
    };
    QtMocHelpers::UintData qt_enums{
        // enum 'Roles'
        QtMocHelpers::EnumData<enum Roles>(18, 18, QMC::EnumFlags{})
            .add({
                {19, Roles::FromMeRole},
                {20, Roles::SenderRole},
                {21, Roles::DateRole},
                {22, Roles::AddressesRole},
                {23, Roles::ConversationIdRole},
                {24, Roles::MultitargetRole},
                {25, Roles::AttachmentPreview},
            }),
    };
    return QtMocHelpers::metaObjectData<ConversationListModel, qt_meta_tag_ZN21ConversationListModelE_t>(QMC::MetaObjectFlag{},
                                                                                                         qt_stringData,
                                                                                                         qt_methods,
                                                                                                         qt_properties,
                                                                                                         qt_enums);
}
Q_CONSTINIT const QMetaObject ConversationListModel::staticMetaObject = {
    {QMetaObject::SuperData::link<QStandardItemModel::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ConversationListModelE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ConversationListModelE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN21ConversationListModelE_t>.metaTypes,
     nullptr}};

void ConversationListModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConversationListModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->deviceIdChanged();
            break;
        case 1:
            _t->handleCreatedConversation((*reinterpret_cast<std::add_pointer_t<QDBusVariant>>(_a[1])));
            break;
        case 2:
            _t->handleConversationUpdated((*reinterpret_cast<std::add_pointer_t<QDBusVariant>>(_a[1])));
            break;
        case 3:
            _t->createRowFromMessage((*reinterpret_cast<std::add_pointer_t<ConversationMessage>>(_a[1])));
            break;
        case 4:
            _t->printDBusError((*reinterpret_cast<std::add_pointer_t<QDBusError>>(_a[1])));
            break;
        case 5:
            _t->displayContacts();
            break;
        case 6:
            _t->refresh();
            break;
        case 7:
            _t->createConversationForAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 1:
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
        case 3:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<ConversationMessage>();
                break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QDBusError>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConversationListModel::*)()>(_a, &ConversationListModel::deviceIdChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->deviceId();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setDeviceId(*reinterpret_cast<QString *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *ConversationListModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConversationListModel::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ConversationListModelE_t>.strings))
        return static_cast<void *>(this);
    return QStandardItemModel::qt_metacast(_clname);
}

int ConversationListModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QStandardItemModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void ConversationListModel::deviceIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
