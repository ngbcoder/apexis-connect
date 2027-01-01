/****************************************************************************
** Meta object code from reading C++ file 'commandsmodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../commandsmodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'commandsmodel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13CommandsModelE_t { };
} // unnamed namespace

template<>
constexpr inline auto CommandsModel::qt_create_metaobjectdata<qt_meta_tag_ZN13CommandsModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"CommandsModel",
                                                 "deviceIdChanged",
                                                 "",
                                                 "value",
                                                 "rowsChanged",
                                                 "refreshCommandList",
                                                 "removeCommand",
                                                 "index",
                                                 "addCommand",
                                                 "name",
                                                 "command",
                                                 "changeCommand",
                                                 "deviceId"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'deviceIdChanged'
        QtMocHelpers::SignalData<void(const QString &)>(1,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 3},
                                                        }}),
        // Signal 'rowsChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'refreshCommandList'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Method 'removeCommand'
        QtMocHelpers::MethodData<void(int)>(6,
                                            2,
                                            QMC::AccessPublic | QMC::MethodScriptable,
                                            QMetaType::Void,
                                            {{
                                                {QMetaType::Int, 7},
                                            }}),
        // Method 'addCommand'
        QtMocHelpers::MethodData<void(const QString &, const QString &)>(8,
                                                                         2,
                                                                         QMC::AccessPublic | QMC::MethodScriptable,
                                                                         QMetaType::Void,
                                                                         {{
                                                                             {QMetaType::QString, 9},
                                                                             {QMetaType::QString, 10},
                                                                         }}),
        // Method 'changeCommand'
        QtMocHelpers::MethodData<void(int, const QString &, const QString &)>(11,
                                                                              2,
                                                                              QMC::AccessPublic | QMC::MethodScriptable,
                                                                              QMetaType::Void,
                                                                              {{
                                                                                  {QMetaType::Int, 7},
                                                                                  {QMetaType::QString, 9},
                                                                                  {QMetaType::QString, 10},
                                                                              }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'deviceId'
        QtMocHelpers::PropertyData<QString>(12, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<CommandsModel, qt_meta_tag_ZN13CommandsModelE_t>(QMC::MetaObjectFlag{},
                                                                                         qt_stringData,
                                                                                         qt_methods,
                                                                                         qt_properties,
                                                                                         qt_enums);
}
Q_CONSTINIT const QMetaObject CommandsModel::staticMetaObject = {{QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
                                                                  qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13CommandsModelE_t>.stringdata,
                                                                  qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13CommandsModelE_t>.data,
                                                                  qt_static_metacall,
                                                                  nullptr,
                                                                  qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13CommandsModelE_t>.metaTypes,
                                                                  nullptr}};

void CommandsModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CommandsModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->deviceIdChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1:
            _t->rowsChanged();
            break;
        case 2:
            _t->refreshCommandList();
            break;
        case 3:
            _t->removeCommand((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            break;
        case 4:
            _t->addCommand((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            break;
        case 5:
            _t->changeCommand((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),
                              (*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),
                              (*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CommandsModel::*)(const QString &)>(_a, &CommandsModel::deviceIdChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CommandsModel::*)()>(_a, &CommandsModel::rowsChanged, 1))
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

const QMetaObject *CommandsModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CommandsModel::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13CommandsModelE_t>.strings))
        return static_cast<void *>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int CommandsModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void CommandsModel::deviceIdChanged(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void CommandsModel::rowsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
