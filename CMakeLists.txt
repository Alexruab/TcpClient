cmake_minimum_required(VERSION 3.16)

project(Client LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt5 REQUIRED COMPONENTS Core Network Widgets)

add_executable(Client
  main.cpp
  Client.cpp
  Client.h
  mainwindow.h mainwindow.cpp
)
target_link_libraries(Client PRIVATE Qt5::Core)
target_link_libraries(Client PRIVATE Qt5::Network)
target_link_libraries(Client PRIVATE Qt5::Widgets)

include(GNUInstallDirs)
install(TARGETS Client
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
