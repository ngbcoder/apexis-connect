/****************************************************************************
** Meta object code from reading C++ file 'request.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "request.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'request.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t { };
} // unnamed namespace

template<>
constexpr inline auto OrgFreedesktopPortalRequestInterface::qt_create_metaobjectdata<qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"OrgFreedesktopPortalRequestInterface", "Response", "", "response", "QVariantMap", "results", "Close", "QDBusPendingReply<>"};

    QtMocHelpers::UintData qt_methods{
        // Signal 'Response'
        QtMocHelpers::SignalData<void(uint, const QVariantMap &)>(1,
                                                                  2,
                                                                  QMC::AccessPublic,
                                                                  QMetaType::Void,
                                                                  {{
                                                                      {QMetaType::UInt, 3},
                                                                      {0x80000000 | 4, 5},
                                                                  }}),
        // Slot 'Close'
        QtMocHelpers::SlotData<QDBusPendingReply<>()>(6, 2, QMC::AccessPublic, 0x80000000 | 7),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<OrgFreedesktopPortalRequestInterface, qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>(QMC::MetaObjectFlag{},
                                                                                                                                       qt_stringData,
                                                                                                                                       qt_methods,
                                                                                                                                       qt_properties,
                                                                                                                                       qt_enums);
}
Q_CONSTINIT const QMetaObject OrgFreedesktopPortalRequestInterface::staticMetaObject = {
    {QMetaObject::SuperData::link<QDBusAbstractInterface::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>.metaTypes,
     nullptr}};

void OrgFreedesktopPortalRequestInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<OrgFreedesktopPortalRequestInterface *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->Response((*reinterpret_cast<std::add_pointer_t<uint>>(_a[1])), (*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])));
            break;
        case 1: {
            QDBusPendingReply<> _r = _t->Close();
            if (_a[0])
                *reinterpret_cast<QDBusPendingReply<> *>(_a[0]) = std::move(_r);
        } break;
        default:;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (OrgFreedesktopPortalRequestInterface::*)(uint, const QVariantMap &)>(
                _a,
                &OrgFreedesktopPortalRequestInterface::Response,
                0))
            return;
    }
}

const QMetaObject *OrgFreedesktopPortalRequestInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OrgFreedesktopPortalRequestInterface::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN36OrgFreedesktopPortalRequestInterfaceE_t>.strings))
        return static_cast<void *>(this);
    return QDBusAbstractInterface::qt_metacast(_clname);
}

int OrgFreedesktopPortalRequestInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
    return _id;
}

// SIGNAL 0
void OrgFreedesktopPortalRequestInterface::Response(uint _t1, const QVariantMap &_t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}
QT_WARNING_POP
