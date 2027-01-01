/****************************************************************************
** Meta object code from reading C++ file 'conversationssortfilterproxymodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../conversationssortfilterproxymodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'conversationssortfilterproxymodel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t { };
} // unnamed namespace

template<>
constexpr inline auto ConversationsSortFilterProxyModel::qt_create_metaobjectdata<qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"ConversationsSortFilterProxyModel",
                                                 "setConversationsFilterRole",
                                                 "",
                                                 "role",
                                                 "doesAddressExists",
                                                 "address",
                                                 "sortOrder",
                                                 "Qt::SortOrder"};

    QtMocHelpers::UintData qt_methods{
        // Method 'setConversationsFilterRole'
        QtMocHelpers::MethodData<void(int)>(1,
                                            2,
                                            QMC::AccessPublic,
                                            QMetaType::Void,
                                            {{
                                                {QMetaType::Int, 3},
                                            }}),
        // Method 'doesAddressExists'
        QtMocHelpers::MethodData<bool(const QString &)>(4,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Bool,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'sortOrder'
        QtMocHelpers::PropertyData<Qt::SortOrder>(6, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<ConversationsSortFilterProxyModel, qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>(QMC::MetaObjectFlag{},
                                                                                                                                 qt_stringData,
                                                                                                                                 qt_methods,
                                                                                                                                 qt_properties,
                                                                                                                                 qt_enums);
}
Q_CONSTINIT const QMetaObject ConversationsSortFilterProxyModel::staticMetaObject = {
    {QMetaObject::SuperData::link<QSortFilterProxyModel::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>.metaTypes,
     nullptr}};

void ConversationsSortFilterProxyModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConversationsSortFilterProxyModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->setConversationsFilterRole((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            break;
        case 1: {
            bool _r = _t->doesAddressExists((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<bool *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<Qt::SortOrder *>(_v) = _t->sortOrder();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setSortOrder(*reinterpret_cast<Qt::SortOrder *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *ConversationsSortFilterProxyModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConversationsSortFilterProxyModel::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN33ConversationsSortFilterProxyModelE_t>.strings))
        return static_cast<void *>(this);
    if (!strcmp(_clname, "QQmlParserStatus"))
        return static_cast<QQmlParserStatus *>(this);
    if (!strcmp(_clname, "org.qt-project.Qt.QQmlParserStatus"))
        return static_cast<QQmlParserStatus *>(this);
    return QSortFilterProxyModel::qt_metacast(_clname);
}

int ConversationsSortFilterProxyModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QSortFilterProxyModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
