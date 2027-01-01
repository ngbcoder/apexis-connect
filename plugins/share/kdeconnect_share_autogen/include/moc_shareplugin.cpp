/****************************************************************************
** Meta object code from reading C++ file 'shareplugin.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../shareplugin.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'shareplugin.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN11SharePluginE_t { };
} // unnamed namespace

template<>
constexpr inline auto SharePlugin::qt_create_metaobjectdata<qt_meta_tag_ZN11SharePluginE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"SharePlugin",
                                                 "D-Bus Interface",
                                                 "org.kde.kdeconnect.device.share",
                                                 "shareReceived",
                                                 "",
                                                 "url",
                                                 "openDestinationFolder",
                                                 "shareUrl",
                                                 "shareUrls",
                                                 "urls",
                                                 "shareText",
                                                 "text",
                                                 "openFile",
                                                 "file"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'shareReceived'
        QtMocHelpers::SignalData<void(const QString &)>(3,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Slot 'openDestinationFolder'
        QtMocHelpers::SlotData<void()>(6, 4, QMC::AccessPrivate, QMetaType::Void),
        // Method 'shareUrl'
        QtMocHelpers::MethodData<void(const QString &)>(7,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 5},
                                                        }}),
        // Method 'shareUrls'
        QtMocHelpers::MethodData<void(const QStringList &)>(8,
                                                            4,
                                                            QMC::AccessPublic | QMC::MethodScriptable,
                                                            QMetaType::Void,
                                                            {{
                                                                {QMetaType::QStringList, 9},
                                                            }}),
        // Method 'shareText'
        QtMocHelpers::MethodData<void(const QString &)>(10,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 11},
                                                        }}),
        // Method 'openFile'
        QtMocHelpers::MethodData<void(const QString &)>(12,
                                                        4,
                                                        QMC::AccessPublic | QMC::MethodScriptable,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 13},
                                                        }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    QtMocHelpers::UintData qt_constructors{};
    QtMocHelpers::ClassInfos qt_classinfo({
        {1, 2},
    });
    return QtMocHelpers::metaObjectData<SharePlugin, qt_meta_tag_ZN11SharePluginE_t>(QMC::MetaObjectFlag{},
                                                                                     qt_stringData,
                                                                                     qt_methods,
                                                                                     qt_properties,
                                                                                     qt_enums,
                                                                                     qt_constructors,
                                                                                     qt_classinfo);
}
Q_CONSTINIT const QMetaObject SharePlugin::staticMetaObject = {{QMetaObject::SuperData::link<KdeConnectPlugin::staticMetaObject>(),
                                                                qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SharePluginE_t>.stringdata,
                                                                qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SharePluginE_t>.data,
                                                                qt_static_metacall,
                                                                nullptr,
                                                                qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11SharePluginE_t>.metaTypes,
                                                                nullptr}};

void SharePlugin::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SharePlugin *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->shareReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1:
            _t->openDestinationFolder();
            break;
        case 2:
            _t->shareUrl((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 3:
            _t->shareUrls((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1])));
            break;
        case 4:
            _t->shareText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 5:
            _t->openFile((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SharePlugin::*)(const QString &)>(_a, &SharePlugin::shareReceived, 0))
            return;
    }
}

const QMetaObject *SharePlugin::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SharePlugin::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SharePluginE_t>.strings))
        return static_cast<void *>(this);
    return KdeConnectPlugin::qt_metacast(_clname);
}

int SharePlugin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KdeConnectPlugin::qt_metacall(_c, _id, _a);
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
    return _id;
}

// SIGNAL 0
void SharePlugin::shareReceived(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
