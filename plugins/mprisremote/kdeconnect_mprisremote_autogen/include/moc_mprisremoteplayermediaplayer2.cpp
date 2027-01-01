/****************************************************************************
** Meta object code from reading C++ file 'mprisremoteplayermediaplayer2.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../mprisremoteplayermediaplayer2.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprisremoteplayermediaplayer2.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t { };
} // unnamed namespace

template<>
constexpr inline auto MprisRemotePlayerMediaPlayer2::qt_create_metaobjectdata<qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"MprisRemotePlayerMediaPlayer2",
                                                 "D-Bus Interface",
                                                 "org.mpris.MediaPlayer2",
                                                 "Raise",
                                                 "",
                                                 "Quit",
                                                 "CanQuit",
                                                 "CanRaise",
                                                 "HasTrackList",
                                                 "DesktopEntry",
                                                 "Identity",
                                                 "SupportedUriSchemes",
                                                 "SupportedMimeTypes"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'Raise'
        QtMocHelpers::SlotData<void()>(3, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Quit'
        QtMocHelpers::SlotData<void()>(5, 4, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'CanQuit'
        QtMocHelpers::PropertyData<bool>(6, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'CanRaise'
        QtMocHelpers::PropertyData<bool>(7, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'HasTrackList'
        QtMocHelpers::PropertyData<bool>(8, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'DesktopEntry'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'Identity'
        QtMocHelpers::PropertyData<QString>(10, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'SupportedUriSchemes'
        QtMocHelpers::PropertyData<QStringList>(11, QMetaType::QStringList, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'SupportedMimeTypes'
        QtMocHelpers::PropertyData<QStringList>(12, QMetaType::QStringList, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<MprisRemotePlayerMediaPlayer2, qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>(QMC::MetaObjectFlag{},
                                                                                                                         qt_stringData,
                                                                                                                         qt_methods,
                                                                                                                         qt_properties,
                                                                                                                         qt_enums,
                                                                                                                         qt_constructors,
                                                                                                                         qt_classinfo);
}
Q_CONSTINIT const QMetaObject MprisRemotePlayerMediaPlayer2::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractAdaptor::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>.metaTypes,
     nullptr}};

void MprisRemotePlayerMediaPlayer2::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MprisRemotePlayerMediaPlayer2 *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->Raise();
            break;
        case 1:
            _t->Quit();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->CanQuit();
            break;
        case 1:
            *reinterpret_cast<bool *>(_v) = _t->CanRaise();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->HasTrackList();
            break;
        case 3:
            *reinterpret_cast<QString *>(_v) = _t->DesktopEntry();
            break;
        case 4:
            *reinterpret_cast<QString *>(_v) = _t->Identity();
            break;
        case 5:
            *reinterpret_cast<QStringList *>(_v) = _t->SupportedUriSchemes();
            break;
        case 6:
            *reinterpret_cast<QStringList *>(_v) = _t->SupportedMimeTypes();
            break;
        default:
            break;
        }
    }
}

const QMetaObject *MprisRemotePlayerMediaPlayer2::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MprisRemotePlayerMediaPlayer2::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN29MprisRemotePlayerMediaPlayer2E_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractAdaptor::qt_metacast(_clname);
}

int MprisRemotePlayerMediaPlayer2::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractAdaptor::qt_metacall(_c, _id, _a);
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
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
