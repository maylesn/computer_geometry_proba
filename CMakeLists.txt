cmake_minimum_required(VERSION 3.19)
project(proba LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 11)
enable_testing()

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()
add_subdirectory(src/lib/geometry)
qt_add_executable(proba
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

target_link_libraries(proba
    PRIVATE
        Qt::Core
        Qt::Widgets
)
target_link_libraries(proba PRIVATE geometry)
install(TARGETS proba
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET proba
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
add_subdirectory(tests/geometry)