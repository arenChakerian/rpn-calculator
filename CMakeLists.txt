cmake_minimum_required(VERSION 4.1)
project(RPN)

set(CMAKE_CXX_STANDARD 20)

add_executable(RPN
        main.cpp
        Term.h   Term.cpp
        Postfix.h Postfix.cpp
        RPN.h    RPN.cpp
)
