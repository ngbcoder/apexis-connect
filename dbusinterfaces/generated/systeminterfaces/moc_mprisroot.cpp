/****************************************************************************
** Meta object code from reading C++ file 'mprisroot.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "mprisroot.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprisroot.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgMprisMediaPlayer2Interface::qt_create_metaobjectdata<qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgMprisMediaPlayer2Interface",
                                                 "Quit",
                                                 "QDBusPendingReply<>",
                                                 "",
                                                 "Raise",
                                                 "CanQuit",
                                                 "CanRaise",
                                                 "CanSetFullscreen",
                                                 "DesktopEntry",
                                                 "Fullscreen",
                                                 "HasTrackList",
                                                 "Identity",
                                                 "SupportedMimeTypes",
                                                 "SupportedUriSchemes"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'Quit'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(1, 3, QMC::AccessPublic, 0x80000000 | 2),
        // Slot 'Raise'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(4, 3, QMC::AccessPublic, 0x80000000 | 2),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'CanQuit'
        QtMocHelpers::PropertyData<bool>(5, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanRaise'
        QtMocHelpers::PropertyData<bool>(6, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanSetFullscreen'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'DesktopEntry'
        QtMocHelpers::PropertyData<QString>(8, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'Fullscreen'
        QtMocHelpers::PropertyData<bool>(9, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'HasTrackList'
        QtMocHelpers::PropertyData<bool>(10, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'Identity'
        QtMocHelpers::PropertyData<QString>(11, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'SupportedMimeTypes'
        QtMocHelpers::PropertyData<QStringList>(12, QMetaType::QStringList, QMC::DefaultPropertyFlags),
        // property 'SupportedUriSchemes'
        QtMocHelpers::PropertyData<QStringList>(13, QMetaType::QStringList, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgMprisMediaPlayer2Interface, qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                                         qt_stringData,
                                                                                                                         qt_methods,
                                                                                                                         qt_properties,
                                                                                                                         qt_enums);
}
Q_CONSTINIT const QMetaObject OrgMprisMediaPlayer2Interface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>.metaTypes,
     nullptr}};

void OrgMprisMediaPlayer2Interface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgMprisMediaPlayer2Interface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: {
            QDBusPendingReply<> _r = _t->Quit();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 1: {
            QDBusPendingReply<> _r = _t->Raise();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->canQuit();
            break;
        case 1:
            *reinterpret_cast<bool *>(_v) = _t->canRaise();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->canSetFullscreen();
            break;
        case 3:
            *reinterpret_cast<QString *>(_v) = _t->desktopEntry();
            break;
        case 4:
            *reinterpret_cast<bool *>(_v) = _t->fullscreen();
            break;
        case 5:
            *reinterpret_cast<bool *>(_v) = _t->hasTrackList();
            break;
        case 6:
            *reinterpret_cast<QString *>(_v) = _t->identity();
            break;
        case 7:
            *reinterpret_cast<QStringList *>(_v) = _t->supportedMimeTypes();
            break;
        case 8:
            *reinterpret_cast<QStringList *>(_v) = _t->supportedUriSchemes();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 4:
            _t->setFullscreen(*reinterpret_cast<bool *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgMprisMediaPlayer2Interface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgMprisMediaPlayer2Interface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29OrgMprisMediaPlayer2InterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgMprisMediaPlayer2Interface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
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
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
