/****************************************************************************
** Meta object code from reading C++ file 'uploadjob.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/lan/uploadjob.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'uploadjob.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9UploadJobE_t { };
} // unnamed namespace

template<>
constexpr inline auto UploadJob::qt_create_metaobjectdata<qt_meta_tag_ZN9UploadJobE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"UploadJob", "uploadNextPacket", "", "encryptedBytesWritten", "bytes", "aboutToClose", "finishWithoutTransfer", "inputOpenFailed"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'uploadNextPacket'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'encryptedBytesWritten'
        QtMocHelpers::SlotData<void(qint64)>(3,
                                             2,
                                             QMC::AccessPrivate,
                                             QMetaType::Void,
                                             {{
                                                 {QMetaType::LongLong, 4},
                                             }}),
        // Slot 'aboutToClose'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'finishWithoutTransfer'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'inputOpenFailed'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<UploadJob, qt_meta_tag_ZN9UploadJobE_t>(QMC::MetaObjectFlag{}, qt_stringData, qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject UploadJob::staticMetaObject = {{QMetaObject::SuperData::link<KJob::staticMetaObject>(),
                                                              qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9UploadJobE_t>.stringdata,
                                                              qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9UploadJobE_t>.data,
                                                              qt_static_metacall,
                                                              nullptr,
                                                              qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9UploadJobE_t>.metaTypes,
                                                              nullptr}};

void UploadJob::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<UploadJob *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->uploadNextPacket();
            break;
        case 1:
            _t->encryptedBytesWritten((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1])));
            break;
        case 2:
            _t->aboutToClose();
            break;
        case 3:
            _t->finishWithoutTransfer();
            break;
        case 4:
            _t->inputOpenFailed();
            break;
        default:;
        }
    }
}

const QMetaObject *UploadJob::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UploadJob::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9UploadJobE_t>.strings))
        return static_cast<void *>(this);
    return KJob::qt_metacast(_clname);
}

int UploadJob::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KJob::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
