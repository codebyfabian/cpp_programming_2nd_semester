cmake_minimum_required(VERSION 3.26)
project(WS23_Krankenhaus)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(WS23_Krankenhaus
        EinlieferungsException.cpp
        EinlieferungsException.h
        Krankenhaus.cpp
        Krankenhaus.h
        main.cpp
        Patient.cpp
        Patient.h
        Person.cpp
        Person.h)
