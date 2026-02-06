cmake_minimum_required(VERSION 3.16)

project(Agenda VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets Sql)

set(PROJECT_SOURCES
    src/main.cpp
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(Agenda
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        src/logica/to/pessoa.h
        src/logica/logica.h
        src/gui/gui.h
        src/gui/gui.cpp
        src/gui/mainwindow/mainwindowlistener.h
        src/logica/to/pessoa.cpp
        src/logica/dao/pessoadao.h
        src/logica/dao/pessoadao.cpp
        src/logica/logica.cpp
        src/controller/mainwindowcontroller.h
        src/sistema.h
        src/sistema.cpp
        src/controller/mainwindowcontroller.cpp
        src/gui/mainwindow/MainWindow.cpp src/gui/mainwindow/mainwindow.h src/gui/mainwindow/mainwindow.ui
        src/gui/pessoa/pessoagui.h src/gui/pessoa/pessoagui.cpp src/gui/pessoa/pessoagui.ui
        src/gui/pessoa/form/pessoaformgui.h src/gui/pessoa/form/pessoaformgui.cpp src/gui/pessoa/form/pessoaformgui.ui
        src/gui/pessoa/form/pessoaformguilistener.h
        src/gui/pessoa/pessoaguilistener.h
        src/controller/pessoaguicontroller.h
        src/controller/pessoaguicontroller.cpp
        src/controller/pessoaformguicontroller.h src/controller/pessoaformguicontroller.cpp
        src/gui/pessoa/form/pessoaformdto.h
        src/util/conversor.h src/util/conversor.cpp
        src/gui/pessoa/pessoadto.h
        src/service/pessoaservice.h src/service/pessoaservice.cpp
        script.sql
        src/gui/table/tablemanager.h src/gui/table/tablemanager.cpp
        src/gui/table/tablefiltermanager.h src/gui/table/tablefiltermanager.cpp

    )
# Define target properties for Android with Qt 6 as:
#    set_property(TARGET Agenda APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
#                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
# For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation
else()
    if(ANDROID)
        add_library(Agenda SHARED
            ${PROJECT_SOURCES}
        )
# Define properties for Android with Qt 5 after find_package() calls as:
#    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(Agenda
            ${PROJECT_SOURCES}
        )
    endif()
endif()

target_link_libraries(Agenda PRIVATE Qt${QT_VERSION_MAJOR}::Widgets Qt${QT_VERSION_MAJOR}::Sql)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.Agenda)
endif()
set_target_properties(Agenda PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS Agenda
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(Agenda)
endif()
