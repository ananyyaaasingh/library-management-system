# Library Management System

A beginner-friendly C program to manage books in a library. The project demonstrates structures, arrays, strings, searching, functions, loops, and a menu-based interface.

## Project Description

This project is a simple Library Management System developed in C. It allows the user to add books, display book details, search for a book, issue a book, and return a book.

The project was built as a mini C programming project to practice and strengthen programming fundamentals.

## Features

* Add multiple books
* Store book title, author, and price
* Display all books
* Search for a book by title
* Issue a book
* Return a book
* Check whether a book is available or issued
* Menu-based interface

## Files

### 01_book_details.c

Stores and displays the details of a single book using a structure.

### 02_multiple_books.c

Extends the program to handle multiple books using arrays and loops.

### 03_search_books.c

Adds the ability to search for a book by its title using `strcmp()`.

### 04_issue_return.c

Adds book issuing and returning functionality using an `issued` status.

### 05_library_management.c

Combines the previous concepts into a complete menu-based Library Management System using functions and `switch`.

## Concepts Used

* C programming
* Structures
* Arrays
* Strings
* `strcmp()`
* Loops
* Conditional statements
* Functions
* `switch` statements
* Global variables
* Basic searching
* Status tracking

## How to Run

Compile the main program using a C compiler:

```bash
gcc 05_library_management.c -o library_management
```

Run the program:

```bash
./library_management
```

On Windows:

```bash
library_management.exe
```

## Learning Purpose

This project was created as a beginner C programming project to practice fundamental concepts through a practical application.

## Future Improvements

* Add book IDs
* Allow books with spaces in their titles
* Add delete and update book features
* Add student/member details
* Save book records to a file
* Add due dates and fine calculation
