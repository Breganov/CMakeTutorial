cmake_minimum_required(VERSION 3.23)

project(Tutorial)

add_library(MathFunctions)

target_sources(MathFunctions
  PRIVATE
    MathFunctions.cxx

  PUBLIC
    FILE_SET HEADERS
    FILES
     MathFunctions.h
)
