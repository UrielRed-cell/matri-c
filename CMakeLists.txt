cmake_minimum_required(VERSION 3.20)

project(matric VERSION 0.1.0 LANGUAGES C)

add_library(matric STATIC
    src/matrix.c
)

target_include_directories(matric
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
)
