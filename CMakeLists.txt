cmake_minimum_required(VERSION 3.10)
project(ShopCalculator VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Включаем директории с исходными файлами
include_directories(include)

# Добавляем исполняемый файл
add_executable(cyberbez
    src/main.cpp
    src/rpn.cpp
)

# Устанавливаем свойства для более строгой компиляции
set_target_properties(cyberbez PROPERTIES
    CXX_STANDARD_REQUIRED YES
    CXX_EXTENSIONS NO
)
