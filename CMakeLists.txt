cmake_minimum_required(VERSION 3.10.0)
project(cmake_ninja VERSION 0.1.0 LANGUAGES C CXX)

add_executable(cmake_ninja src/main.cpp)
option(DEBUG_APP "Enable debug app" OFF)

if(DEBUG_APP)
	message(STATUS "DEBUG_APP is ON")
else()
	message(STATUS "DEBUG_APP is OFF")
endif()