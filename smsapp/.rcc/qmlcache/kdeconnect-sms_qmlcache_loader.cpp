#include <QtCore/qdir.h>
#include <QtCore/qhash.h>
#include <QtCore/qstring.h>
#include <QtCore/qurl.h>
#include <QtQml/qqmlprivate.h>

namespace QmlCacheGeneratedCode
{
namespace _qt_qml_org_kde_kdeconnect_sms_Main_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_ConversationList_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_ConversationDisplay_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_ChatMessage_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_MessageAttachments_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_AttachmentViewer_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}
namespace _qt_qml_org_kde_kdeconnect_sms_SendingArea_qml
{
extern bool validateLookupSignatures(QQmlEngine *engine, QV4::CompiledData::CompilationUnit *cu);
extern const unsigned char qmlData[];
extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
const QQmlPrivate::CachedQmlUnit unit = {reinterpret_cast<const QV4::CompiledData::Unit *>(&qmlData), &aotBuiltFunctions[0], &validateLookupSignatures};
}

}
namespace
{
struct Registry {
    Registry();
    ~Registry();
    QHash<QString, const QQmlPrivate::CachedQmlUnit *> resourcePathToCachedUnit;
    static const QQmlPrivate::CachedQmlUnit *lookupCachedUnit(const QUrl &url);
};

Q_GLOBAL_STATIC(Registry, unitRegistry)

Registry::Registry()
{
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/Main.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_Main_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/ConversationList.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_ConversationList_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/ConversationDisplay.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_ConversationDisplay_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/ChatMessage.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_ChatMessage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/MessageAttachments.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_MessageAttachments_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/AttachmentViewer.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_AttachmentViewer_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/qt/qml/org/kde/kdeconnect/sms/SendingArea.qml"),
                                    &QmlCacheGeneratedCode::_qt_qml_org_kde_kdeconnect_sms_SendingArea_qml::unit);
    QQmlPrivate::RegisterQmlUnitCacheHook registration;
    registration.structVersion = 0;
    registration.lookupCachedQmlUnit = &lookupCachedUnit;
    QQmlPrivate::qmlregister(QQmlPrivate::QmlUnitCacheHookRegistration, &registration);
}

Registry::~Registry()
{
    QQmlPrivate::qmlunregister(QQmlPrivate::QmlUnitCacheHookRegistration, quintptr(&lookupCachedUnit));
}

const QQmlPrivate::CachedQmlUnit *Registry::lookupCachedUnit(const QUrl &url)
{
    if (url.scheme() != QLatin1String("qrc"))
        return nullptr;
    QString resourcePath = QDir::cleanPath(url.path());
    if (resourcePath.isEmpty())
        return nullptr;
    if (!resourcePath.startsWith(QLatin1Char('/')))
        resourcePath.prepend(QLatin1Char('/'));
    return unitRegistry()->resourcePathToCachedUnit.value(resourcePath, nullptr);
}
}
int QT_MANGLE_NAMESPACE(qInitResources_qmlcache_kdeconnect_sms)()
{
    ::unitRegistry();
    return 1;
}
Q_CONSTRUCTOR_FUNCTION(QT_MANGLE_NAMESPACE(qInitResources_qmlcache_kdeconnect_sms))
int QT_MANGLE_NAMESPACE(qCleanupResources_qmlcache_kdeconnect_sms)()
{
    return 1;
}
