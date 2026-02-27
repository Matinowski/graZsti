if(APPLE)
    include_directories(
        /Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1
    )
endif()


cmake_minimum_required(VERSION 3.16)
project(MyGame)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Ścieżka do Homebrew SFML 3
set(CMAKE_PREFIX_PATH "/opt/homebrew/Cellar/sfml/3.2.0")

# Find SFML 3 components (PascalCase)
find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

add_executable(MyGame 
    src/main.cpp 
    src/Core/Engine.cpp
)

# SFML 3 uses PascalCase targets
target_link_libraries(MyGame PRIVATE
    SFML::Graphics
    SFML::Window
    SFML::System
)