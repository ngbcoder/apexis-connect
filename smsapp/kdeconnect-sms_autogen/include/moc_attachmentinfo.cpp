/****************************************************************************
** Meta object code from reading C++ file 'attachmentinfo.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../attachmentinfo.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>

#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'attachmentinfo.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN14AttachmentInfoE_t { };
} // unnamed namespace

template<>
constexpr inline auto AttachmentInfo::qt_create_metaobjectdata<qt_meta_tag_ZN14AttachmentInfoE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData{"AttachmentInfo", "partID", "mimeType", "uniqueIdentifier"};

    QtMocHelpers::UintData qt_methods{};
    QtMocHelpers::UintData qt_properties{
        // property 'partID'
        QtMocHelpers::PropertyData<qint64>(1, QMetaType::LongLong, QMC::DefaultPropertyFlags),
        // property 'mimeType'
        QtMocHelpers::PropertyData<QString>(2, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'uniqueIdentifier'
        QtMocHelpers::PropertyData<QString>(3, QMetaType::QString, QMC::DefaultPropertyFlags),
    };
    QtMocHelpers::UintData qt_enums{};
    return QtMocHelpers::metaObjectData<AttachmentInfo, qt_meta_tag_ZN14AttachmentInfoE_t>(QMC::PropertyAccessInStaticMetaCall,
                                                                                           qt_stringData,
                                                                                           qt_methods,
                                                                                           qt_properties,
                                                                                           qt_enums);
}
Q_CONSTINIT const QMetaObject AttachmentInfo::staticMetaObject = {{nullptr,
                                                                   qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14AttachmentInfoE_t>.stringdata,
                                                                   qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14AttachmentInfoE_t>.data,
                                                                   qt_static_metacall,
                                                                   nullptr,
                                                                   qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14AttachmentInfoE_t>.metaTypes,
                                                                   nullptr}};

void AttachmentInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<AttachmentInfo *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0:
            *reinterpret_cast<qint64 *>(_v) = _t->partID();
            break;
        case 1:
            *reinterpret_cast<QString *>(_v) = _t->mimeType();
            break;
        case 2:
            *reinterpret_cast<QString *>(_v) = _t->uniqueIdentifier();
            break;
        default:
            break;
        }
    }
}
QT_WARNING_POP
