# Student Records Management – Data Structures

A C++ console application that manages student records using four classic data structures: **Binary Search Tree (BST)**, **AVL Tree**, **Min-Heap**, and **Max-Heap**.

## Overview

The program reads an initial list of students from a file and loads them into both a BST and an AVL Tree. At runtime, the user chooses which data structure to work with and performs operations on the student records.

### Data Structures Implemented

| Structure | File | Key Property |
|-----------|------|--------------|
| Binary Search Tree | `include/BST.h` | Ordered by student ID; supports insert, search, delete, in-order print |
| AVL Tree | `include/AVL.h` | Self-balancing BST; rotations maintain O(log n) height |
| Min-Heap | `include/minHeap.h` | Heap-sort by GPA ascending (lowest GPA first) |
| Max-Heap | `include/maxHeap.h` | Heap-sort by GPA descending (highest GPA first) |

### Student Record

Each record (defined in `include/student.h`) stores:
- **ID** – unique integer identifier
- **Name** – full name string
- **GPA** – floating-point grade point average
- **Department** – one of `CS`, `IS`, `IT`, `DS`, `AI`

## Project Structure

```
.
├── main.cpp              # Entry point and interactive menu
└── include/
    ├── student.h         # Student class
    ├── BST.h             # Binary Search Tree
    ├── AVL.h             # AVL Tree
    ├── minHeap.h         # Min-Heap (sort ascending by GPA)
    └── maxHeap.h         # Max-Heap (sort descending by GPA)
```

## Features

### BST & AVL Tree (menu options 1 & 2)
- Add a new student
- Remove a student by ID
- Search for a student by ID
- Print all students sorted by ID (in-order traversal)
- Print student count per department

### Min-Heap (menu option 3)
- Add a new student
- Print all students sorted by GPA ascending

### Max-Heap (menu option 4)
- Add a new student
- Print all students sorted by GPA descending

## Input File

On startup the program reads `students.txt` (located in the working directory). The file format is four lines per record:

```
<id>
<name>
<gpa>
<department>
```

## Build & Run

> Requires a C++ compiler with support for C++11 or later (e.g., GCC / MinGW).

```bash
# Using g++
g++ -std=c++11 -I include main.cpp -o student_records

# Run
./student_records
```

> **Note:** `bits/stdc++.h` is a GCC extension. On MSVC or Clang you may need to replace it with individual standard headers.

## Usage

```
Choose Data Structure:
1. BST
2. AVL
3. Min Heap
4. Max Heap
5. Exit
```

Select a number to enter the corresponding sub-menu and perform operations on the student records.
