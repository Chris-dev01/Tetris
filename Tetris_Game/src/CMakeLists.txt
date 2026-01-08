cmake_minimum_required(VERSION 3.5)


file(GLOB_RECURSE CONTROLLER_SOURCES
    ./controller/*.cpp
     ./controller/*.h
)
file(GLOB_RECURSE VIEW_SOURCES
    ./view/*.cpp
     ./view/*.h
)
file(GLOB_RECURSE MODEL_SOURCES
    ./model/*.cpp
     ./model/*.h
)

file(GLOB_RECURSE GUI_SOURCES
    ./gui/*.cpp
    ./gui/*.h
    ./gui/*.ui
)
add_executable(Tetris main.cpp ${GUI_SOURCES} ${MODEL_SOURCES} ${VIEW_SOURCES} ${CONTROLLER_SOURCES}

)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)
target_link_libraries(Tetris PRIVATE
    Qt${QT_VERSION_MAJOR}::Widgets)

install(TARGETS Tetris
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR})

