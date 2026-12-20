cmake_minimum_required(VERSION 3.16)

project(TeaserVS_Cmake LANGUAGES CXX)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Qt dependencies
find_package(Qt6 6.5 REQUIRED COMPONENTS
    Core
    Gui
    Widgets
)

# Automatic Qt tools
qt_standard_project_setup()

# Application sources
set(PROJECT_SOURCES
    main.cpp
    widget.h
    widget.cpp
    widget.ui
)

# Executable
qt_add_executable(${PROJECT_NAME}
    WIN32
    ${PROJECT_SOURCES}
)

# Link dependencies
target_link_libraries(${PROJECT_NAME}
    PRIVATE
        Qt6::Core
        Qt6::Gui
        Qt6::Widgets
)
