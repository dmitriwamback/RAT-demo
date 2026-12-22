cmake_minimum_required(VERSION 4.3)
project(rat_host)

set(CMAKE_CXX_STANDARD 20)

add_executable(rat_host main.cpp
        src/network/Server.cpp
        src/network/Server.h
        src/ui/FileSystemMain.cpp
        src/ui/FileSystemMain.h
        src/ui/Map.cpp
        src/ui/Map.h
        src/ui/UIManager.cpp
        src/ui/UIManager.h
        src/ui/PID.cpp
        src/ui/PID.h
        src/ui/Terminal.cpp
        src/ui/Terminal.h)
