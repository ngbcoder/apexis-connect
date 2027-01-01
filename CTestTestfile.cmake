# CMake generated Testfile for 
# Source directory: /home/hoid/lp/apexis-connect
# Build directory: /home/hoid/lp/apexis-connect
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(appstreamtest "/usr/bin/cmake" "-DAPPSTREAMCLI=/usr/bin/appstreamcli" "-DINSTALL_FILES=/home/hoid/lp/apexis-connect/install_manifest.txt" "-P" "/usr/share/ECM/kde-modules/appstreamtest.cmake")
set_tests_properties(appstreamtest PROPERTIES  _CMAKE_TEST_BUILD_DEPENDS "" _BACKTRACE_TRIPLES "/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;177;add_test;/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;195;appstreamtest;/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;0;;/home/hoid/lp/apexis-connect/CMakeLists.txt;44;include;/home/hoid/lp/apexis-connect/CMakeLists.txt;0;")
subdirs("core")
subdirs("plugins")
subdirs("dbusinterfaces")
subdirs("models")
subdirs("icons")
subdirs("data")
subdirs("cli")
subdirs("declarativeplugin")
subdirs("daemon")
subdirs("app")
subdirs("indicator")
subdirs("urlhandler")
subdirs("nautilus-extension")
subdirs("fileitemactionplugin")
subdirs("smsapp")
subdirs("kio")
subdirs("plasmoid")
subdirs("tests")
