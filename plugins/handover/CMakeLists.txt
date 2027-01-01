kdeconnect_add_plugin(kdeconnect_handover SOURCES handoverplugin.cpp bluetoothaudiohandover.cpp handoverstaterepository.cpp)
target_link_libraries(kdeconnect_handover
    kdeconnectcore
    Qt::DBus
    Qt::Bluetooth
    KF6::I18n
)
