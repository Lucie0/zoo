cmake_minimum_required(VERSION 3.19)
project(cv10_navrhove_vzory)

set(CMAKE_CXX_STANDARD 14)

add_executable(cv10_navrhove_vzory main.cpp Hrdina.cpp Hrdina.h Zbran.cpp Zbran.h Helma.cpp Helma.h HrdinaBuilder.cpp HrdinaBuilder.h LehkoodenecBuilder.cpp LehkoodenecBuilder.h TezkoodenecBuilder.cpp TezkoodenecBuilder.h HrdinaDirector.cpp HrdinaDirector.h)