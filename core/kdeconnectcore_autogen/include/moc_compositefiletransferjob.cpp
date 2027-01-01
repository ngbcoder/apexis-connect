/****************************************************************************
** Meta object code from reading C++ file 'compositefiletransferjob.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../compositefiletransferjob.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'compositefiletransferjob.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN24CompositeFileTransferJobE_t { };
} // unnamed namespace

template<>
constexpr inline auto CompositeFileTransferJob::qt_create_metaobjectdata<qt_meta_tag_ZN24CompositeFileTransferJobE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage
        qt_stringData{"CompositeFileTransferJob", "slotProcessedAmount", "", "KJob*", "job", "KJob::Unit", "unit", "amount", "slotResult", "startNextSubJob"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'slotProcessedAmount'
        QtMocHelpers::SlotData<void(KJob *, KJob::Unit, qulonglong)>(1,
                                                                     2,
                                                                     QMC::AccessPrivate,
                                                                     QMetaType::Void,
                                                                     {{
                                                                         {0x80000000 | 3, 4},
                                                                         {0x80000000 | 5, 6},
                                                                         {QMetaType::ULongLong, 7},
                                                                     }}),
        // Slot 'slotResult'
        QtMocHelpers::SlotData<void(KJob *)>(8,
                                             2,
                                             QMC::AccessPrivate,
                                             QMetaType::Void,
                                             {{
                                                 {0x80000000 | 3, 4},
                                             }}),
        // Slot 'startNextSubJob'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<CompositeFileTransferJob, qt_meta_tag_ZN24CompositeFileTransferJobE_t>(QMC::MetaObjectFlag{},
                                                                                                               qt_stringData,
                                                                                                               qt_methods,
                                                                                                               qt_properties,
                                                                                                               qt_enums);
}
Q_CONSTINIT const QMetaObject CompositeFileTransferJob::staticMetaObject = {
    {QMetaObject::SuperData::link<KCompositeJob::staticMetaObject>(),
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24CompositeFileTransferJobE_t>.stringdata,
     qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24CompositeFileTransferJobE_t>.data,
     qt_static_metacall,
     nullptr,
     qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN24CompositeFileTransferJobE_t>.metaTypes,
     nullptr}};

void CompositeFileTransferJob::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CompositeFileTransferJob *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->slotProcessedAmount((*reinterpret_cast<std::add_pointer_t<KJob *>>(_a[1])),
                                    (*reinterpret_cast<std::add_pointer_t<KJob::Unit>>(_a[2])),
                                    (*reinterpret_cast<std::add_pointer_t<qulonglong>>(_a[3])));
            break;
        case 1:
            _t->slotResult((*reinterpret_cast<std::add_pointer_t<KJob *>>(_a[1])));
            break;
        case 2:
            _t->startNextSubJob();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 0:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<KJob *>();
                break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<KJob *>();
                break;
            }
            break;
        }
    }
}

const QMetaObject *CompositeFileTransferJob::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CompositeFileTransferJob::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24CompositeFileTransferJobE_t>.strings))
        return static_cast<void *>(this);
    return KCompositeJob::qt_metacast(_clname);
}

int CompositeFileTransferJob::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KCompositeJob::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}
QT_WARNING_POP
