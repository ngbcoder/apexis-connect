/****************************************************************************
** Meta object code from reading C++ file 'filetransferjob.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../filetransferjob.h"
#include <QtCore/qmetatype.h>
#include <QtNetwork/QSslError>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'filetransferjob.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15FileTransferJobE_t { };
} // unnamed namespace

template<>
constexpr inline auto FileTransferJob::qt_create_metaobjectdata<qt_meta_tag_ZN15FileTransferJobE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"FileTransferJob", "doStart", ""};

    QtMocHelpers::UintData qt_methods{
        // Slot 'doStart'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties{};
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<FileTransferJob, qt_meta_tag_ZN15FileTransferJobE_t>(QMC::MetaObjectFlag{},
                                                                                             qt_stringData,
                                                                                             qt_methods,
                                                                                             qt_properties,
                                                                                             qt_enums);
}
Q_CONSTINIT const QMetaObject FileTransferJob::staticMetaObject = {{QMetaObject::SuperData::link<KJob::staticMetaObject>(),
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15FileTransferJobE_t>.stringdata,
                                                                    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15FileTransferJobE_t>.data,
                                                                    qt_static_metacall,
                                                                    nullptr,
                                                                    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15FileTransferJobE_t>.metaTypes,
                                                                    nullptr}};

void FileTransferJob::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FileTransferJob *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0:
            _t->doStart();
            break;
        default:;
        }
    }
    (void)_a;
}

const QMetaObject *FileTransferJob::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FileTransferJob::qt_metacast(const char *_clname)
{
    if (!_clname)
        return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15FileTransferJobE_t>.strings))
        return static_cast<void *>(this);
    return KJob::qt_metacast(_clname);
}

int FileTransferJob::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = KJob::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
