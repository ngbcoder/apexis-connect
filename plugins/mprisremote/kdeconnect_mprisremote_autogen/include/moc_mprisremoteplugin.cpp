/****************************************************************************
** Meta object code from reading C++ file 'mprisremoteplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../mprisremoteplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprisremoteplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN17MprisRemotePluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto MprisRemotePlugin::qt_create_metaobjectdata<qt_meta_tag_ZN17MprisRemotePluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"MprisRemotePlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.mprisremote",
                                                 "propertiesChanged",
                                                 "",
                                                 "rateChanged",
                                                 "rate",
                                                 "seek",
                                                 "offset",
                                                 "requestPlayerList",
                                                 "sendAction",
                                                 "action",
                                                 "volume",
                                                 "length",
                                                 "isPlaying",
                                                 "position",
                                                 "playerList",
                                                 "player",
                                                 "title",
                                                 "artist",
                                                 "album",
                                                 "localAlbumArtUrl",
                                                 "canSeek",
                                                 "canFastForward",
                                                 "canRewind"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'propertiesChanged'
        QtMocHelpers::SignalData<void()>(3, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Signal 'rateChanged'
        QtMocHelpers::SignalData<void(double)>(5,
                                               4,
                                               QMC::AccessPublic | QMC::MethodScriptable,
                                               QMetaType::Void,
                                               {{
                                                   {QMetaType::Double, 6},
                                               }}),
        // Method 'seek'
        QtMocHelpers::MethodData<void(int) const>(7,
                                                  4,
                                                  QMC::AccessPublic | QMC::MethodScriptable,
                                                  QMetaType::Void,
                                                  {{
                                                      {QMetaType::Int, 8},
                                                  }}),
        // Method 'requestPlayerList'
        QtMocHelpers::MethodData<void()>(9, 4, QMC::AccessPublic | QMC::MethodScriptable, QMetaType::Void),
        // Method 'sendAction'
        QtMocHelpers::MethodData<void(const QString &)>(10,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 11},
                                                        }}),
    };
    QtMocHelpers::UintData qt_properties{
        // property 'volume'
        QtMocHelpers::PropertyData<int>(12, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'length'
        QtMocHelpers::PropertyData<int>(13, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'isPlaying'
        QtMocHelpers::PropertyData<bool>(14, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'rate'
        QtMocHelpers::PropertyData<double>(6, QMetaType::Double, QMC::DefaultPropertyFlags, 1),
        // property 'position'
        QtMocHelpers::PropertyData<int>(15, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'playerList'
        QtMocHelpers::PropertyData<QStringList>(16, QMetaType::QStringList, QMC::DefaultPropertyFlags, 0),
        // property 'player'
        QtMocHelpers::PropertyData<QString>(17, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet),
        // property 'title'
        QtMocHelpers::PropertyData<QString>(18, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
        // property 'artist'
        QtMocHelpers::PropertyData<QString>(19, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
        // property 'album'
        QtMocHelpers::PropertyData<QString>(20, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
        // property 'localAlbumArtUrl'
        QtMocHelpers::PropertyData<QString>(21, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
        // property 'canSeek'
        QtMocHelpers::PropertyData<bool>(22, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'canFastForward'
        QtMocHelpers::PropertyData<bool>(23, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'canRewind'
        QtMocHelpers::PropertyData<bool>(24, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
    };
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<MprisRemotePlugin, qt_meta_tag_ZN17MprisRemotePluginE_t>(QMC::MetaObjectFlag{},
                                                                                                 qt_stringData,
                                                                                                 qt_methods,
                                                                                                 qt_properties,
                                                                                                 qt_enums,
                                                                                                 qt_constructors,
                                                                                                 qt_classinfo);
}
Q_CONSTINIT const QMetaObject MprisRemotePlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17MprisRemotePluginE_t>.stringdata,
                                                                      qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17MprisRemotePluginE_t>.data,
                                                                      qt_static_metacall,
                                                                      nullptr,
                                                                      qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN17MprisRemotePluginE_t>.metaTypes,
                                                                      nullptr}};

void MprisRemotePlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MprisRemotePlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->propertiesChanged();
            break;
        case 1:
            _t->rateChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])));
            break;
        case 2:
            _t->seek((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            break;
        case 3:
            _t->requestPlayerList();
            break;
        case 4:
            _t->sendAction((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MprisRemotePlugin::*)()>(_a, &MprisRemotePlugin::propertiesChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisRemotePlugin::*)(double)>(_a, &MprisRemotePlugin::rateChanged, 1))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<int *>(_v) = _t->volume();
            break;
        case 1:
            *reinterpret_cast<int *>(_v) = _t->length();
            break;
        case 2:
            *reinterpret_cast<bool *>(_v) = _t->isPlaying();
            break;
        case 3:
            *reinterpret_cast<double *>(_v) = _t->rate();
            break;
        case 4:
            *reinterpret_cast<int *>(_v) = _t->position();
            break;
        case 5:
            *reinterpret_cast<QStringList *>(_v) = _t->playerList();
            break;
        case 6:
            *reinterpret_cast<QString *>(_v) = _t->player();
            break;
        case 7:
            *reinterpret_cast<QString *>(_v) = _t->title();
            break;
        case 8:
            *reinterpret_cast<QString *>(_v) = _t->artist();
            break;
        case 9:
            *reinterpret_cast<QString *>(_v) = _t->album();
            break;
        case 10:
            *reinterpret_cast<QString *>(_v) = _t->localAlbumArtUrl();
            break;
        case 11:
            *reinterpret_cast<bool *>(_v) = _t->canSeek();
            break;
        case 12:
            *reinterpret_cast<bool *>(_v) = _t->canFastForward();
            break;
        case 13:
            *reinterpret_cast<bool *>(_v) = _t->canRewind();
            break;
        default:
            break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            _t->setVolume(*reinterpret_cast<int *>(_v));
            break;
        case 4:
            _t->setPosition(*reinterpret_cast<int *>(_v));
            break;
        case 6:
            _t->setPlayer(*reinterpret_cast<QString *>(_v));
            break;
        default:
            break;
        }
    }
}

const QMetaObject *MprisRemotePlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MprisRemotePlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN17MprisRemotePluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int MprisRemotePlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
        || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    }
    return _id;
}

// SIGNAL 0
void MprisRemotePlugin::propertiesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MprisRemotePlugin::rateChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
