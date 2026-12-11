# Address Book Library Using CMake

## Project Description
This project is a C++ based Address Book Library.
It allows users to add, delete, search and display
contacts.

## Technologies Used
- C++
- CMake
- C++17
- Unit Testing
- Optional OpenSSL

## Features
1. Add Contact
2. Delete Contact
3. Search Contact
4. Display All Contacts
5. Unit Testing
6. CMake Build System

## Project Structure
- lib: Address book library files
- tests: Unit testing files
- CMakeLists.txt: Build configuration

## Build Instructions

Configure:
cmake -S . -B build

Build:
cmake --build build

Run Tests:
ctest --test-dir build --output-on-failure

## Author
Ishwari