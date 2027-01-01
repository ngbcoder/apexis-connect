# Install script for directory: /home/hoid/lp/apexis-connect/declarativeplugin

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/usr/local")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Debug")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "0")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set path to fallback-tool for dependency-resolution.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so"
         RPATH "/usr/local/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE MODULE FILES "/home/hoid/lp/apexis-connect/bin/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so"
         OLD_RPATH "/home/hoid/lp/apexis-connect/bin:"
         NEW_RPATH "/usr/local/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect/libkdeconnectdeclarativeplugin.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE FILES "/home/hoid/lp/apexis-connect/bin/org/kde/kdeconnect/qmldir")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE FILES "/home/hoid/lp/apexis-connect/bin/org/kde/kdeconnect/kdeconnectdeclarativeplugin.qmltypes")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE RENAME "DBusProperty.qml" FILES "/home/hoid/lp/apexis-connect/declarativeplugin/qml/DBusProperty.qml")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE RENAME "PluginChecker.qml" FILES "/home/hoid/lp/apexis-connect/declarativeplugin/qml/PluginChecker.qml")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE RENAME "RemoteKeyboard.qml" FILES "/home/hoid/lp/apexis-connect/declarativeplugin/qml/RemoteKeyboard.qml")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "kdeconnect" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/qml/org/kde/kdeconnect" TYPE FILE RENAME "kde-qmlmodule.version" FILES "/home/hoid/lp/apexis-connect/declarativeplugin/kdeconnectdeclarativeplugin-kde-qmlmodule.version")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/hoid/lp/apexis-connect/declarativeplugin/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
