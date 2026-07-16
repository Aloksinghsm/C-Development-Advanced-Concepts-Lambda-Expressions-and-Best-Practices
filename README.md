# C++ Development: Advanced Concepts, Lambda Expressions, and Best Practices

A collection of C++ programs, exercises, and examples completed while studying advanced C++ concepts, lambda expressions, concurrency, modern language features, and coding best practices.

## Overview

This repository contains hands-on implementations of modern C++ features and programming techniques, including:

* Lambda expressions and captures
* Functors and function objects
* Structured bindings
* `std::optional`
* `std::variant`
* `std::any`
* `std::span`
* Threads and concurrency
* Mutexes and atomic operations
* Async programming with `std::future` and `std::async`
* Initialization techniques
* Spaceship operator (`<=>`)
* Modern formatting with `std::format`
* Custom formatters
* Practical examples and exercises

The goal of this repository is to strengthen modern C++ development skills through small, focused examples.

---

## Repository Structure

```text
.
├── any.cpp
├── async.cpp
├── atomic.cpp
├── container.cpp
├── format.cpp
├── functor.cpp
├── initialization.cpp
├── lambda-capture.cpp
├── lambda-hello.cpp
├── lambda_predicate.cpp
├── mutex.cpp
├── optional.cpp
├── rational.cpp
├── span.cpp
├── spaceship.cpp
├── spaceship_frac.cpp
├── struct_binding.cpp
├── thread.cpp
├── variant.cpp
├── vector-test.cpp
└── numword/
    ├── numword.cpp
    ├── numword.h
    └── numword_test.cpp
```

---

## Topics Covered

### Modern Language Features

* Structured bindings
* Uniform initialization
* Type deduction
* Custom formatters
* Spaceship operator (`<=>`)

### Functional Programming

* Lambda expressions
* Lambda captures
* Predicates
* Function objects (functors)

### Concurrency

* Threads
* Mutexes
* Atomic variables
* Futures
* Async tasks

### Utility Types

* `std::optional`
* `std::variant`
* `std::any`
* `std::span`

### Custom Projects

#### Number to Words Converter

The `numword` project converts large integer values into their English word representation.

Example:

```cpp
bw::numword nw{1234567};
std::cout << nw.words();
```

Output:

```text
one million two hundred thirty-four thousand five hundred sixty-seven
```

---

## Requirements

* GCC 13+ or Clang with C++23 support
* Git
* Visual Studio Code (recommended)
* GitHub Codespaces (optional)

---

## Build

Compile a single source file:

```bash
g++ -std=c++23 filename.cpp -o program
```

Example:

```bash
g++ -std=c++23 format.cpp -o format
./format
```

Compile the Number-to-Words project:

```bash
cd numword
g++ -std=c++23 numword.cpp numword_test.cpp -o numword_test
./numword_test
```

---

## Learning Objectives

This repository was created to:

* Explore modern C++ features
* Understand functional programming concepts
* Practice concurrent programming
* Improve code quality and readability
* Learn best practices for modern C++ development

---

## Author

**Alok Kumar**

* GitHub: https://github.com/Aloksinghsm

---

## License

This repository is intended for educational and learning purposes.
