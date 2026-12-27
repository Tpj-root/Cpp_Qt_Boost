
cmake_minimum_required(VERSION 3.16)

cmake_policy(SET CMP0167 NEW)

project(BoostTest LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Boost REQUIRED COMPONENTS
    thread
    log
    log_setup
    filesystem
    system
    regex
    serialization
    json
)

find_package(Threads REQUIRED)

add_executable(boost_test
    main.cpp
)

target_link_libraries(boost_test PRIVATE
    Boost::thread
    Boost::log
    Boost::log_setup
    Boost::filesystem
    Boost::system
    Boost::regex
    Boost::serialization
    Boost::json
    Threads::Threads
)
