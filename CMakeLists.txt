cmake_minimum_required(VERSION 3.10)
project(MyProject VERSION 1.0.0 LANGUAGES CXX)

# Настройки компилятора
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Политика для установки RPATH
set(CMAKE_INSTALL_RPATH_USE_LINK_PATH TRUE)

#option(BUILD_SHARED_LIBS "Build shared libraries" ON)
message(STATUS "BUILD_SHARED_LIBS: ${BUILD_SHARED_LIBS}")
message(STATUS "AIM: ${AIM}")
# Директории с заголовками
include_directories(${CMAKE_SOURCE_DIR}/include)

add_library(calculator
        src/calculator.cpp
)
target_include_directories(calculator PUBLIC
        ${CMAKE_SOURCE_DIR}/include
)
set_target_properties(calculator PROPERTIES
        OUTPUT_NAME "calculator"
        PUBLIC_HEADER "include/calculator.h"
)

add_library(logger
        src/logger.cpp
)
target_include_directories(logger PUBLIC
        ${CMAKE_SOURCE_DIR}/include
)
# Добавляем определение для экспорта символов
#target_compile_definitions(logger PRIVATE BUILD_DYNAMIC)
set_target_properties(logger PROPERTIES
        OUTPUT_NAME "logger"
        SOVERSION ${PROJECT_VERSION_MAJOR}
        VERSION ${PROJECT_VERSION}
        PUBLIC_HEADER "include/logger.h"
)

# 3. ИСПОЛНЯЕМЫЙ ФАЙЛ
add_executable(myapp
        app/main.cpp
)

# Линковка с библиотеками
target_link_libraries(myapp
        calculator
        logger
)

# 4. УСТАНОВКА (опционально)
install(TARGETS calculator
        ARCHIVE DESTINATION lib
        PUBLIC_HEADER DESTINATION include
)

install(TARGETS logger
        LIBRARY DESTINATION lib
        PUBLIC_HEADER DESTINATION include
        RUNTIME DESTINATION bin
)

install(TARGETS myapp
        RUNTIME DESTINATION bin
)