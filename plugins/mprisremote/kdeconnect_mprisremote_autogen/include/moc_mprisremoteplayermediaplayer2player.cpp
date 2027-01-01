/****************************************************************************
** Meta object code from reading C++ file 'mprisremoteplayermediaplayer2player.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../mprisremoteplayermediaplayer2player.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprisremoteplayermediaplayer2player.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t { };
} // unnamed namespace

template<>
constexpr inline auto MprisRemotePlayerMediaPlayer2Player::qt_create_metaobjectdata<qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"MprisRemotePlayerMediaPlayer2Player",
                                                 "D-Bus Interface",
                                                 "org.mpris.MediaPlayer2.Player",
                                                 "Seeked",
                                                 "",
                                                 "position",
                                                 "Next",
                                                 "Previous",
                                                 "Pause",
                                                 "PlayPause",
                                                 "Stop",
                                                 "Play",
                                                 "Seek",
                                                 "Offset",
                                                 "SetPosition",
                                                 "QDBusObjectPath",
                                                 "TrackId",
                                                 "Position",
                                                 "OpenUri",
                                                 "Uri",
                                                 "PlaybackStatus",
                                                 "Rate",
                                                 "Metadata",
                                                 "QVariantMap",
                                                 "Volume",
                                                 "MinimumRate",
                                                 "MaximumRate",
                                                 "CanGoNext",
                                                 "CanGoPrevious",
                                                 "CanPlay",
                                                 "CanPause",
                                                 "CanSeek",
                                                 "CanControl"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'Seeked'
        QtMocHelpers::SignalData<void(qlonglong)>(3,
                                                  4,
                                                  QMC::AccessPublic,
                                                  QMetaType::Void,
                                                  {{
                                                      {QMetaType::LongLong, 5},
                                                  }}),
        // Slot 'Next'
        QtMocHelpers::SlotData<void()>(6, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Previous'
        QtMocHelpers::SlotData<void()>(7, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Pause'
        QtMocHelpers::SlotData<void()>(8, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'PlayPause'
        QtMocHelpers::SlotData<void()>(9, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Stop'
        QtMocHelpers::SlotData<void()>(10, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Play'
        QtMocHelpers::SlotData<void()>(11, 4, QMC::AccessPublic, QMetaType::Void),
        // Slot 'Seek'
        QtMocHelpers::SlotData<void(qlonglong)>(12,
                                                4,
                                                QMC::AccessPublic,
                                                QMetaType::Void,
                                                {{
                                                    {QMetaType::LongLong, 13},
                                                }}),
        // Slot 'SetPosition'
        QtMocHelpers::SlotData<void(QDBusObjectPath, qlonglong)>(14,
                                                                 4,
                                                                 QMC::AccessPublic,
                                                                 QMetaType::Void,
                                                                 {{
                                                                     {0x80000000 | 15, 16},
                                                                     {QMetaType::LongLong, 17},
                                                                 }}),
        // Slot 'OpenUri'
        QtMocHelpers::SlotData<void(QString)>(18,
                                              4,
                                              QMC::AccessPublic,
                                              QMetaType::Void,
                                              {{
                                                  {QMetaType::QString, 19},
                                              }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'PlaybackStatus'
        QtMocHelpers::PropertyData<QString>(20, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'Rate'
        QtMocHelpers::PropertyData<double>(21, QMetaType::Double, QMC::DefaultPropertyFlags),
        // property 'Metadata'
        QtMocHelpers::PropertyData<QVariantMap>(22, 0x80000000 | 23, QMC::DefaultPropertyFlags | QMC::EnumOrFlag),
        // property 'Volume'
        QtMocHelpers::PropertyData<double>(24, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'Position'
        QtMocHelpers::PropertyData<qlonglong>(17, QMetaType::LongLong, QMC::DefaultPropertyFlags),
        // property 'MinimumRate'
        QtMocHelpers::PropertyData<double>(25, QMetaType::Double, QMC::DefaultPropertyFlags),
        // property 'MaximumRate'
        QtMocHelpers::PropertyData<double>(26, QMetaType::Double, QMC::DefaultPropertyFlags),
        // property 'CanGoNext'
        QtMocHelpers::PropertyData<bool>(27, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanGoPrevious'
        QtMocHelpers::PropertyData<bool>(28, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanPlay'
        QtMocHelpers::PropertyData<bool>(29, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanPause'
        QtMocHelpers::PropertyData<bool>(30, QMetaType::Bool, QMC::DefaultPropertyFlags),
        // property 'CanSeek'
        QtMocHelpers::PropertyData<bool>(31, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'CanControl'
        QtMocHelpers::PropertyData<bool>(32, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<MprisRemotePlayerMediaPlayer2Player, qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>(QMC::MetaObjectFlag{},
                                                                                                                                     qt_stringData,
                                                                                                                                     qt_methods,
                                                                                                                                     qt_properties,
                                                                                                                                     qt_enums,
                                                                                                                                     qt_constructors,
                                                                                                                                     qt_classinfo);
}
Q_CONSTINIT const QMetaObject MprisRemotePlayerMediaPlayer2Player::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractAdaptor::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>.metaTypes,
     nullptr}};

void MprisRemotePlayerMediaPlayer2Player::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MprisRemotePlayerMediaPlayer2Player *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->Seeked((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            break;
        case 1:
            _t->Next();
            break;
        case 2:
            _t->Previous();
            break;
        case 3:
            _t->Pause();
            break;
        case 4:
            _t->PlayPause();
            break;
        case 5:
            _t->Stop();
            break;
        case 6:
            _t->Play();
            break;
        case 7:
            _t->Seek((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            break;
        case 8:
            _t->SetPosition((*reinterpret_cast<std::add_pointer_t<QDBusObjectPath>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[2])));
            break;
        case 9:
            _t->OpenUri((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 8:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<QDBusObjectPath>();
                break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MprisRemotePlayerMediaPlayer2Player::*)(qlonglong)>(_a, &MprisRemotePlayerMediaPlayer2Player::Seeked, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<QString *>(_v) = _t->PlaybackStatus();
            break;
        case 1:
            *reinterpret_cast<double *>(_v) = _t->Rate();
            break;
        case 2:
            *reinterpret_cast<QVariantMap *>(_v) = _t->Metadata();
            break;
        case 3:
            *reinterpret_cast<double *>(_v) = _t->Volume();
            break;
        case 4:
            *reinterpret_cast<qlonglong *>(_v) = _t->Position();
            break;
        case 5:
            *reinterpret_cast<double *>(_v) = _t->MinimumRate();
            break;
        case 6:
            *reinterpret_cast<double *>(_v) = _t->MaximumRate();
            break;
        case 7:
            *reinterpret_cast<bool *>(_v) = _t->CanGoNext();
            break;
        case 8:
            *reinterpret_cast<bool *>(_v) = _t->CanGoPrevious();
            break;
        case 9:
            *reinterpret_cast<bool *>(_v) = _t->CanPlay();
            break;
        case 10:
            *reinterpret_cast<bool *>(_v) = _t->CanPause();
            break;
        case 11:
            *reinterpret_cast<bool *>(_v) = _t->CanSeek();
            break;
        case 12:
            *reinterpret_cast<bool *>(_v) = _t->CanControl();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 3:
            _t->setVolume(*reinterpret_cast<double *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *MprisRemotePlayerMediaPlayer2Player::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MprisRemotePlayerMediaPlayer2Player::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN35MprisRemotePlayerMediaPlayer2PlayerE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractAdaptor::qt_metacast(_clname);
}

int MprisRemotePlayerMediaPlayer2Player::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractAdaptor::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void MprisRemotePlayerMediaPlayer2Player::Seeked(qlonglong _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
