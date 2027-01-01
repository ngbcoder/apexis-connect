/****************************************************************************
** Meta object code from reading C++ file 'sendreplydialog.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../sendreplydialog.h"
#include <QtCore/qmetatype.h>
#include <QtGui/qtextcursor.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'sendreplydialog.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15SendReplyDialogE_t { };
} // unnamed namespace

template<>
constexpr inline auto SendReplyDialog::qt_create_metaobjectdata<qt_meta_tag_ZN15SendReplyDialogE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"SendReplyDialog", "sendReply", "", "replyId", "messageBody"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'sendReply'
        QtMocHelpers::SignalData<void(const QString &, const QString &)>(1,
                                                                         2,
                                                                         QMC::AccessPublic,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {QMetaType::QString, 3},
                                                                             {QMetaType::QString, 4},
                                                                         }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<SendReplyDialog, qt_meta_tag_ZN15SendReplyDialogE_t>(QMC::MetaObjectFlag{},
                                                                                             qt_stringData,
                                                                                             qt_methods,
                                                                                             qt_properties,
                                                                                             qt_enums);
}
Q_CONSTINIT const QMetaObject SendReplyDialog::staticMetaObject = {{QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SendReplyDialogE_t>.stringdata,
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SendReplyDialogE_t>.data,
                                                                    qt_static_metacall,
                                                                    nullptr,
                                                                    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15SendReplyDialogE_t>.metaTypes,
                                                                    nullptr}};

void SendReplyDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SendReplyDialog *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->sendReply((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SendReplyDialog::*)(const QString &, const QString &)>(_a, &SendReplyDialog::sendReply, 0))
            return;
    }
}

const QMetaObject *SendReplyDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SendReplyDialog::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SendReplyDialogE_t>.strings))
        return static_cast<void *>(this);
    return QDialog::qt_metacast(_clname);
}

int SendReplyDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void SendReplyDialog::sendReply(const QString &_t1, const QString &_t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}
namespace
{
struct qt_meta_tag_ZN17SendReplyTextEditE_t { };
} // unnamed namespace

template<>
constexpr inline auto SendReplyTextEdit::qt_create_metaobjectdata<qt_meta_tag_ZN17SendReplyTextEditE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"SendReplyTextEdit", "send", ""};

    QtMocHelpers::UintData qt_methods{
        // Signal 'send'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<SendReplyTextEdit, qt_meta_tag_ZN17SendReplyTextEditE_t>(QMC::MetaObjectFlag{},
                                                                                                 qt_stringData,
                                                                                                 qt_methods,
                                                                                                 qt_properties,
                                                                                                 qt_enums);
}
Q_CONSTINIT const QMetaObject SendReplyTextEdit::staticMetaObject = {{QMetaObject::SuperData::link<QTextEdit::staticMetaObject>(),
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17SendReplyTextEditE_t>.stringdata,
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17SendReplyTextEditE_t>.data,
                                                                      qt_static_metacall,
                                                                      nullptr,
                                                                      qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17SendReplyTextEditE_t>.metaTypes,
                                                                      nullptr}};

void SendReplyTextEdit::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SendReplyTextEdit *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->send();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SendReplyTextEdit::*)()>(_a, &SendReplyTextEdit::send, 0))
            return;
    }
}

const QMetaObject *SendReplyTextEdit::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SendReplyTextEdit::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17SendReplyTextEditE_t>.strings))
        return static_cast<void *>(this);
    return QTextEdit::qt_metacast(_clname);
}

int SendReplyTextEdit::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QTextEdit::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void SendReplyTextEdit::send()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
