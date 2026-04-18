
cmake_minimum_required(VERSION 3.16)
project(CMakeLibrary VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

add_library("CMakeDynamicLibrary" SHARED 
    CMakeDynamicLibrary.cpp
    CMakeDynamicLibrary.h)

target_compile_definitions("CMakeDynamicLibrary" PRIVATE DYNAMICLIBRARY_EXPORTS)

target_link_libraries("CMakeDynamicLibrary" PRIVATE)

# Добавьте источник в исполняемый файл этого проекта.
add_executable ("CMakeLibrary" Source.cpp)

if (CMAKE_VERSION VERSION_GREATER 3.12)
set_property(TARGET "CMakeLibrary" PROPERTY CXX_STANDARD 20)
endif()

set_property(TARGET "CMakeDynamicLibrary" PROPERTY CXX_STANDARD 17)

# Линкуем библиотеку к приложению
target_link_libraries("CMakeLibrary" PRIVATE "CMakeDynamicLibrary")

# Указываем путь к заголовочным файлам
target_include_directories("CMakeLibrary" PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

# Устанавливаем стандарт C++ для приложения
set_property(TARGET "CMakeLibrary" PROPERTY CXX_STANDARD 17)