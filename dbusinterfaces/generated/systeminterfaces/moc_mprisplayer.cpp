/****************************************************************************
** Meta object code from reading C++ file 'mprisplayer.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "mprisplayer.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprisplayer.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgMprisMediaPlayer2PlayerInterface::qt_create_metaobjectdata<qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgMprisMediaPlayer2PlayerInterface",
                                                 "Seeked",
                                                 "",
                                                 "Position",
                                                 "Next",
                                                 "QDBusPendingReply<>",
                                                 "OpenUri",
                                                 "Uri",
                                                 "Pause",
                                                 "Play",
                                                 "PlayPause",
                                                 "Previous",
                                                 "Seek",
                                                 "Offset",
                                                 "SetPosition",
                                                 "QDBusObjectPath",
                                                 "TrackId",
                                                 "Stop",
                                                 "CanControl",
                                                 "CanGoNext",
                                                 "CanGoPrevious",
                                                 "CanPause",
                                                 "CanPlay",
                                                 "CanSeek",
                                                 "LoopStatus",
                                                 "MaximumRate",
                                                 "Metadata",
                                                 "QVariantMap",
                                                 "MinimumRate",
                                                 "PlaybackStatus",
                                                 "Rate",
                                                 "Shuffle",
                                                 "Volume"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'Seeked'
        QtMocHelpers::SignalData<void(qlonglong)>(1,
                                                  2,
                                                  QMC::AccessPublic,
                                                  QMetaType::Void,
                                                  {{
                                                      {QMetaType::LongLong, 3},
                                                  }}),
        // Slot 'Next'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(4, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'OpenUri'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(6,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 5,
                                                                     {{
                                                                         {QMetaType::QString, 7},
                                                                     }}),
        // Slot 'Pause'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(8, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'Play'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(9, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'PlayPause'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(10, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'Previous'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(11, 2, QMC::AccessPublic, 0x80000000 | 5),
        // Slot 'Seek'
        QtMocHelpers::SlotData<QDBusPendingReply<>(qlonglong)>(12,
                                                               2,
                                                               QMC::AccessPublic,
                                                               0x80000000 | 5,
                                                               {{
                                                                   {QMetaType::LongLong, 13},
                                                               }}),
        // Slot 'SetPosition'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QDBusObjectPath &, qlonglong)>(14,
                                                                                        2,
                                                                                        QMC::AccessPublic,
                                                                                        0x80000000 | 5,
                                                                                        {{
                                                                                            {0x80000000 | 15, 16},
                                                                                            {QMetaType::LongLong, 3},
                                                                                        }}),
        // Slot 'Stop'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(17, 2, QMC::AccessPublic, 0x80000000 | 5),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'CanControl'
        QtMocHelpers::PropertyData<bool>(18, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanGoNext'
        QtMocHelpers::PropertyData<bool>(19, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanGoPrevious'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanPause'
        QtMocHelpers::PropertyData<bool>(21, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanPlay'
        QtMocHelpers::PropertyData<bool>(22, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanSeek'
        QtMocHelpers::PropertyData<bool>(23, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'LoopStatus'
        QtMocHelpers::PropertyData<QString>(24, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'MaximumRate'
        QtMocHelpers::PropertyData<double>(25, QMetaType::Double, QMC::DefaultPropertyFlags),
        // property 'Metadata'
        QtMocHelpers::PropertyData<QVariantMap>(26, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::EnumOrFlag),
        // property 'MinimumRate'
        QtMocHelpers::PropertyData<double>(28, QMetaType::Double, QMC::DefaultPropertyFlags),
        // property 'PlaybackStatus'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'Position'
        QtMocHelpers::PropertyData<qlonglong>(3, QMetaType::LongLong, QMC::DefaultPropertyFlags),
        // property 'Rate'
        QtMocHelpers::PropertyData<double>(30, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'Shuffle'
        QtMocHelpers::PropertyData<bool>(31, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'Volume'
        QtMocHelpers::PropertyData<double>(32, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgMprisMediaPlayer2PlayerInterface, qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                                                     qt_stringData,
                                                                                                                                     qt_methods,
                                                                                                                                     qt_properties,
                                                                                                                                     qt_enums);
}
Q_CONSTINIT const QMetaObject OrgMprisMediaPlayer2PlayerInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>.metaTypes,
     nullptr}};

void OrgMprisMediaPlayer2PlayerInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgMprisMediaPlayer2PlayerInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->Seeked((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            break;
        case 1: {
            QDBusPendingReply<> _r = _t->Next();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 2: {
            QDBusPendingReply<> _r = _t->OpenUri((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 3: {
            QDBusPendingReply<> _r = _t->Pause();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 4: {
            QDBusPendingReply<> _r = _t->Play();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 5: {
            QDBusPendingReply<> _r = _t->PlayPause();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 6: {
            QDBusPendingReply<> _r = _t->Previous();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 7: {
            QDBusPendingReply<> _r = _t->Seek((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 8: {
            QDBusPendingReply<> _r =
                _t->SetPosition((*reinterpret_cast<std::add_pointer_t<QDBusObjectPath>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[2])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 9: {
            QDBusPendingReply<> _r = _t->Stop();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgMprisMediaPlayer2PlayerInterface::*)(qlonglong)>(_a, &OrgMprisMediaPlayer2PlayerInterface::Seeked, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<bool *>(_v) = _t->canControl();
            break;
        case 1:
            *reinterpret_cast<bool *>(_v) = _t->canGoNext();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->canGoPrevious();
            break;
        case 3:
            *reinterpret_cast<bool *>(_v) = _t->canPause();
            break;
        case 4:
            *reinterpret_cast<bool *>(_v) = _t->canPlay();
            break;
        case 5:
            *reinterpret_cast<bool *>(_v) = _t->canSeek();
            break;
        case 6:
            *reinterpret_cast<QString *>(_v) = _t->loopStatus();
            break;
        case 7:
            *reinterpret_cast<double *>(_v) = _t->maximumRate();
            break;
        case 8:
            *reinterpret_cast<QVariantMap *>(_v) = _t->metadata();
            break;
        case 9:
            *reinterpret_cast<double *>(_v) = _t->minimumRate();
            break;
        case 10:
            *reinterpret_cast<QString *>(_v) = _t->playbackStatus();
            break;
        case 11:
            *reinterpret_cast<qlonglong *>(_v) = _t->position();
            break;
        case 12:
            *reinterpret_cast<double *>(_v) = _t->rate();
            break;
        case 13:
            *reinterpret_cast<bool *>(_v) = _t->shuffle();
            break;
        case 14:
            *reinterpret_cast<double *>(_v) = _t->volume();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 6:
            _t->setLoopStatus(*reinterpret_cast<QString *>(_v));
            break;
        case 12:
            _t->setRate(*reinterpret_cast<double *>(_v));
            break;
        case 13:
            _t->setShuffle(*reinterpret_cast<bool *>(_v));
            break;
        case 14:
            _t->setVolume(*reinterpret_cast<double *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *OrgMprisMediaPlayer2PlayerInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgMprisMediaPlayer2PlayerInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35OrgMprisMediaPlayer2PlayerInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgMprisMediaPlayer2PlayerInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    }
    return _id;
}

// SIGNAL 0
void OrgMprisMediaPlayer2PlayerInterface::Seeked(qlonglong _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
