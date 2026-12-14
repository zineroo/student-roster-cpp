cmake_minimum_required(VERSION 3.10)
project(StudentRoster CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(student_roster
    src/main.cpp
    src/roster.cpp
    src/student.cpp
)
