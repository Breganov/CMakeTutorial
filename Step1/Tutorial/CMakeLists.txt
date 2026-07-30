cmake_minimum_required(VERSION 3.23)

project(Tutorial)

add_executable(Tutorial)

target_sources(Tutorial
  PRIVATE
    Tutorial.cxx
)

target_link_libraries(Tutorial 
  PRIVATE
    MathFunctions
)
