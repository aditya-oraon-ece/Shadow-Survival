cmake_minimum_required(VERSION 3.10)
project(ShadowSurvival)
set(CMAKE_CXX_STANDARD 17)
set(SOURCES src/main.cpp)
add_executable(ShadowSurvival ${SOURCES})
find_package(SFML 3.0 COMPONENTS Graphics Window System REQUIRED)
add_executable(Shadow_Survival ${SOURCES})
target_link_libraries(ShadowSurvival PRIVATE SFML::Graphics SFML::Window SFML::System)

