cmake_minimum_required(VERSION 4.3)
project(rat_target)

set(CMAKE_CXX_STANDARD 20)

add_executable(rat_target main.cpp
        src/apple/command_output.h
        src/windows/command_output.h
        src/Directory.cpp
        src/Directory.h
        src/ImageParser.cpp
        src/ImageParser.h
        src/network/Client.cpp
        src/network/Client.h
        src/network/OSInformation.cpp
        src/network/OSInformation.h
        src/webcam/Webcam.cpp
        src/webcam/Backend.h)

if(APPLE)
    enable_language(OBJCXX)

    target_sources(rat_target PRIVATE
        src/webcam/apple/Webcam.mm
    )

    target_link_libraries(rat_target PRIVATE
        "-framework AVFoundation"
        "-framework Foundation"
    )

elseif(WIN32)
    target_sources(rat_target PRIVATE
            src/webcam/win32/Webcam.cpp
    )

    target_link_libraries(rat_target PRIVATE
        mf
        mfplat
        mfreadwrite
        mfuuid
        ole32
    )
endif()