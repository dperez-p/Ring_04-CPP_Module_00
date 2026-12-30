# CPP Module 00 - C++ Basics

*This project has been created as part of the 42 curriculum by dperez-p.*

This repository contains my solutions for the 42 School **CPP Module 00**. The module serves as a first introduction to C++, focusing on the transition from a C background to C++, basic object-oriented programming (OOP) concepts, standard streams, and data formatting.

## Learning Process & AI Usage

Coming from a C background, transitioning to C++ required grasping new paradigms. I used **AI** to help me with the learning curve in the following areas:
- Understanding the core differences and how C++ code works compared to C.
- Learning the C++ input and output stream models (`std::cin`, `std::cout`, etc.), referencing external documentation to understand formats: [C++ Input/Output on DevDocs](https://devdocs.io/cpp-input-output/).
- Debugging issues and performing edge-case testing to ensure robust solutions.
- Formatting and structuring this `README.md` file.
- Finally, AI was heavily utilized to figure out and finish **ex02**, where it was responsible for doing most of the code implementation and fixing the strict formatting to match the C++98 requirements perfectly.

## Exercises Overview

Here is a clear and concise breakdown of what each exercise in this module covers:

### ex00: Megaphone
A very simple program designed to get familiar with `std::cout`. It takes string arguments from the command line, converts all lowercase letters to uppercase, and prints them out. If no arguments are provided, it outputs a default predefined message.

### ex01: My Awesome PhoneBook
An interactive command-line application that acts as a phonebook. It supports three commands: `ADD`, `SEARCH`, and `EXIT`.
- **Learning focus:** Introduction to classes (`PhoneBook` and `Contact`), standard input (`std::cin` and `std::getline`), handling arrays of objects, and output formatting (aligning text and truncating strings to specific widths).

### ex02: The Job Of Your Dreams
A reverse-engineering task. We were provided with an `Account.hpp` header, a test file, and an old output log file. The goal was to write the `Account.cpp` file from scratch so that when compiled and run, it generates an output that perfectly matches the provided log (including accurate timestamps, deposit/withdrawal logic, and bank statistics).
- **Learning focus:** Static member variables, static member functions, time parsing, and conforming to strict output rules using C++98 standards.