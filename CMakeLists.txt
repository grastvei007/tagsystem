cmake_minimum_required(VERSION 3.16)
project(tagsystem)

set(CMAKE_INCLUDE_CURRENT_DIR "YES")
set(CMAKE_AUTOMOC "YES")
set(CMAKE_AUTOUIC "YES")

if(NOT CMAKE_DEBUG_POSTFIX)
  set(CMAKE_DEBUG_POSTFIX d)
endif()

find_package(Qt6 COMPONENTS Core REQUIRED)
find_package(Qt6 COMPONENTS Widgets REQUIRED)
find_package(Qt6 COMPONENTS WebSockets REQUIRED)

qt_add_library(tagsystem SHARED
    serverconnectwidget.ui
    taglistview.ui
    tagselectview.ui
    tagsocketlistview.ui

    serverconnectwidget.cpp
    tag.cpp
    taglist.cpp
    taglistsortfilterproxymodel.cpp
    taglistview.cpp
    taglisttablemodel.cpp
    tagselectview.cpp
    tagsocket.cpp
    tagsocketlist.cpp
    tagsocketlisttablemodel.cpp
    tagsocketlistview.cpp
    clientinformation.cpp

    serverconnectwidget.h
    taglistsortfilterproxymodel.h
    tagsystem_global.h
    tag.h
    taglist.h
    taglistview.h
    taglisttablemodel.h
    tagselectview.h
    tagsocket.h
    tagsocketlist.h
    tagsocketlisttablemodel.h
    tagsocketlistview.h
    clientinformation.h

    util/date.h
    util/date.cpp
    util/json.h
    util/json.cpp
    util/path.h
    util/time.h
    util/time.cpp
    util/util.h
    util/util.cpp

    ui/tagtypesortfilterproxymodel.h
    ui/tagtypesortfilterproxymodel.cpp
    util/tagutil.h
    global/victron.h
    tagvalue.h
    util/tagvalue.h util/tagvalue.cpp
)

target_link_libraries(tagsystem Qt6::Core)
target_link_libraries(tagsystem Qt6::Widgets)
target_link_libraries(tagsystem Qt6::WebSockets)

target_include_directories(tagsystem INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})

set_target_properties(tagsystem
    PROPERTIES
        LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/$<CONFIG>/lib
        RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/$<CONFIG>/bin
)

add_subdirectory(tests)

