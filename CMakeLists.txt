cmake_minimum_required(VERSION 4.3)
project(untitled)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled main.cpp
        Collectable.cpp
        Collectable.h
        Player.cpp
        Player.h
        Room.cpp
        Room.h
        PlaceOfInterest.cpp
        PlaceOfInterest.h
        Output.cpp
        Output.h
        Menu.cpp
        Menu.h
        Game.cpp
        Game.h
        Map.cpp
        Map.h
)


