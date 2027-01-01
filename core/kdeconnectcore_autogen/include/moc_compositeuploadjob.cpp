/****************************************************************************
** Meta object code from reading C++ file 'compositeuploadjob.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../backends/lan/compositeuploadjob.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'compositeuploadjob.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18CompositeUploadJobE_t { };
} // unnamed namespace

template<>
constexpr inline auto CompositeUploadJob::qt_create_metaobjectdata<qt_meta_tag_ZN18CompositeUploadJobE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"CompositeUploadJob",
                                                 "newConnection",
                                                 "",
                                                 "timeoutTriggered",
                                                 "slotProcessedAmount",
                                                 "KJob*",
                                                 "job",
                                                 "KJob::Unit",
                                                 "unit",
                                                 "amount",
                                                 "slotResult",
                                                 "startNextSubJob",
                                                 "sendUpdatePacket"};

    QtMocHelpers::UintData qt_methods{
        // Slot 'newConnection'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'timeoutTriggered'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotProcessedAmount'
        QtMocHelpers::SlotData<void(KJob *, KJob::Unit, qulonglong)>(4,
                                                                     2,
                                                                     QMC::AccessPrivate,
                                                                     QMetaType::Void,
                                                                     {{
                                                                         {0x80000000 | 5, 6},
                                                                         {0x80000000 | 7, 8},
                                                                         {QMetaType::ULongLong, 9},
                                                                     }}),
        // Slot 'slotResult'
        QtMocHelpers::SlotData<void(KJob *)>(10,
                                             2,
                                             QMC::AccessPrivate,
                                             QMetaType::Void,
                                             {{
                                                 {0x80000000 | 5, 6},
                                             }}),
        // Slot 'startNextSubJob'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'sendUpdatePacket'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<CompositeUploadJob, qt_meta_tag_ZN18CompositeUploadJobE_t>(QMC::MetaObjectFlag{},
                                                                                                   qt_stringData,
                                                                                                   qt_methods,
                                                                                                   qt_properties,
                                                                                                   qt_enums);
}
Q_CONSTINIT const QMetaObject CompositeUploadJob::staticMetaObject = {{QMetaObject::SuperData::link<KCompositeJob::staticMetaObject>(),
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18CompositeUploadJobE_t>.stringdata,
                                                                       qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18CompositeUploadJobE_t>.data,
                                                                       qt_static_metacall,
                                                                       nullptr,
                                                                       qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18CompositeUploadJobE_t>.metaTypes,
                                                                       nullptr}};

void CompositeUploadJob::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CompositeUploadJob *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->newConnection();
            break;
        case 1:
            _t->timeoutTriggered();
            break;
        case 2:
            _t->slotProcessedAmount((*reinterpret_cast<std::add_pointer_t<KJob *>>(_a[1])),
                                    (*reinterpret_cast<std::add_pointer_t<KJob::Unit>>(_a[2])),
                                    (*reinterpret_cast<std::add_pointer_t<qulonglong>>(_a[3])));
            break;
        case 3:
            _t->slotResult((*reinterpret_cast<std::add_pointer_t<KJob *>>(_a[1])));
            break;
        case 4:
            _t->startNextSubJob();
            break;
        case 5:
            _t->sendUpdatePacket();
            break;
        default:;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default:
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
            break;
        case 2:
            switch (*reinterpret_cast<int *>(_a[1])) {
            default:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
                break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType<KJob *>();
                break;
            }
            break;
        case 3:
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

const QMetaObject *CompositeUploadJob::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CompositeUploadJob::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18CompositeUploadJobE_t>.strings))
        return static_cast<void *>(this);
    return KCompositeJob::qt_metacast(_clname);
}

int CompositeUploadJob::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KCompositeJob::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
