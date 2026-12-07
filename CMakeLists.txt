cmake_minimum_required(VERSION 4.3)
project(untitled)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled main.cpp
        Item.cpp
        Item.h
        Collectable.cpp
        Collectable.h
        Player.cpp
        Player.h
        Lore.cpp
        Lore.h
        Room.cpp
        Room.h
        PlaceOfInterest.cpp
        PlaceOfInterest.h
        Door.cpp
        Door.h
        Menu.cpp
        Menu.h)