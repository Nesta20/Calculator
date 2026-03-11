cmake_minimum_required(VERSION 3.5)

project(SimpleCalculator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


set(CMAKE_AUTOMOC ON)


find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)


set(SOURCES
    main.cpp

    addition.cpp
    subtraction.cpp
    multiplication.cpp
    division.cpp
    operationfactory.cpp
    calculatorui.cpp
)


set(HEADERS

    addition.h
    subtraction.h
    multiplication.h
    division.h
    operationfactory.h
    calculatorui.h
)

add_executable(SimpleCalculator ${SOURCES} ${HEADERS}
    operation.h)

target_link_libraries(SimpleCalculator PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)


target_include_directories(SimpleCalculator PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
