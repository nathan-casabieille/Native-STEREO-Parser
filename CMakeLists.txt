cmake_minimum_required(VERSION 3.10)
project(StereoParser)

set(CMAKE_CXX_STANDARD 17)
include_directories(include)

add_executable(stereo_parser 
    src/main.cpp 
    src/ShapefileParser.cpp 
    src/StereoProjector.cpp 
    src/SvgRenderer.cpp
)