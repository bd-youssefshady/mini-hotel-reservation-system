cmake_minimum_required(VERSION 3.16)

project(mini-hotel-reservation-system VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

# ONLY put .cpp, .h, and .ui files here!
set(PROJECT_SOURCES
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    auth.h
    fileHandler.h
    structures.h
    Admin.h
    Customer.h
    Review.h
    Room.h
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(mini-hotel-reservation-system
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}


        adminui.h adminui.cpp adminui.ui
        customerui.h customerui.cpp customerui.ui

    )
else()
    add_executable(mini-hotel-reservation-system
        ${PROJECT_SOURCES}
    )
endif()

target_link_libraries(mini-hotel-reservation-system PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)

set_target_properties(mini-hotel-reservation-system PROPERTIES
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(mini-hotel-reservation-system)
endif()