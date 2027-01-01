/****************************************************************************
** Meta object code from reading C++ file 'shareinterface.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "shareinterface.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'shareinterface.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgKdeKdeconnectDeviceShareInterface::qt_create_metaobjectdata<qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"OrgKdeKdeconnectDeviceShareInterface",
                                                 "shareReceived",
                                                 "",
                                                 "url",
                                                 "openFile",
                                                 "QDBusPendingReply<>",
                                                 "file",
                                                 "shareText",
                                                 "text",
                                                 "shareUrl",
                                                 "shareUrls",
                                                 "urls"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'shareReceived'
        QtMocHelpers::SignalData<void(const QString &)>(1,
                                                        2,
                                                        QMC::AccessPublic,
                                                        QMetaType::Void,
                                                        {{
                                                            {QMetaType::QString, 3},
                                                        }}),
        // Slot 'openFile'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(4,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 5,
                                                                     {{
                                                                         {QMetaType::QString, 6},
                                                                     }}),
        // Slot 'shareText'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(7,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 5,
                                                                     {{
                                                                         {QMetaType::QString, 8},
                                                                     }}),
        // Slot 'shareUrl'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QString &)>(9,
                                                                     2,
                                                                     QMC::AccessPublic,
                                                                     0x80000000 | 5,
                                                                     {{
                                                                         {QMetaType::QString, 3},
                                                                     }}),
        // Slot 'shareUrls'
        QtMocHelpers::SlotData<QDBusPendingReply<>(const QStringList &)>(10,
                                                                         2,
                                                                         QMC::AccessPublic,
                                                                         0x80000000 | 5,
                                                                         {{
                                                                             {QMetaType::QStringList, 11},
                                                                         }}),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgKdeKdeconnectDeviceShareInterface, qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                                                       qt_stringData,
                                                                                                                                       qt_methods,
                                                                                                                                       qt_properties,
                                                                                                                                       qt_enums);
}
Q_CONSTINIT const QMetaObject OrgKdeKdeconnectDeviceShareInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>.metaTypes,
     nullptr}};

void OrgKdeKdeconnectDeviceShareInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgKdeKdeconnectDeviceShareInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->shareReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            break;
        case 1: {
            QDBusPendingReply<> _r = _t->openFile((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 2: {
            QDBusPendingReply<> _r = _t->shareText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 3: {
            QDBusPendingReply<> _r = _t->shareUrl((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        case 4: {
            QDBusPendingReply<> _r = _t->shareUrls((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1])));
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgKdeKdeconnectDeviceShareInterface::*)(const QString &)>(_a,
                                                                                                         &OrgKdeKdeconnectDeviceShareInterface::shareReceived,
                                                                                                         0))
            return;
    }
}

const QMetaObject *OrgKdeKdeconnectDeviceShareInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgKdeKdeconnectDeviceShareInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgKdeKdeconnectDeviceShareInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgKdeKdeconnectDeviceShareInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDBusAbstractInterface::qt_metacall(_c, _id, _a);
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
    return _id;
}

// SIGNAL 0
void OrgKdeKdeconnectDeviceShareInterface::shareReceived(const QString &_t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}
QT_WARNING_POP
