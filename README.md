# DSA Assignment 3

**University of Haripur, Department of Information Technology**

| | |
|---|---|
| **Name** | Momina Bibi |
| **Roll No** | F24-0665 |
| **Semester** | 5th "A" |
| **Subject** | Data Structures and Algorithms |
| **Assignment** | ASSIGNMENT 3 |
| **Program** | B.S Software Engineering |
| **Submitted to** | Sir Shahbaz Ahmed Khan |

## Project Overview
The Airport Passenger Management System is a C++ program developed to demonstrate data structures and searching techniques for managing passenger records. Each record stores record ID, passenger name, flight number, destination and priority. Records can be inserted, displayed, removed, organized by priority and searched.

## Personalized Parameters
| Symbol | Meaning | Value |
|---|---|---|
| RR | Last two digits of roll number | 65 |
| T | Tens digit of RR | 6 |
| U | Units digit of RR | 5 |

Additional values: VIP Record ID = 6599, VIP Priority = 1, Existing Search ID = 6502, Missing Search ID = 6500.

## Implemented Parts
- **Part 1 - Queue:** singly linked list; enqueue, dequeue, front, isEmpty, display, empty-queue condition.
- **Part 2 - Priority Queue:** sorted singly linked list; passengers served in priority order.
- **Part 3 - Deque:** doubly linked list; insertion at rear, VIP at front, deletion from rear and front.
- **Part 4 - Searching:** linear search and binary search (low, mid, high shown) with comparison counts, for an existing and a missing ID.

## Passenger Record Fields
Record ID, Passenger Name, Flight Number, Destination, Priority.

## Requirements
g++ (GCC) compiler and Visual Studio Code with C/C++ support.

## How to Compile and Run
1. Open the project folder in Visual Studio Code.
2. Open the terminal in the project folder.
3. Compile: `g++ Source_Code/Assignment3.cpp -o Assignment3`
4. Run on Windows: `.\Assignment3.exe`
5. Run on Linux/macOS: `./Assignment3`

## Project File
`Source_Code/Assignment3.cpp` - main C++ source code.

## Expected Output
The program shows the ASSIGNMENT 3 banner with automatic system date and time, personalized parameters, passenger records, and results of the queue, priority queue, deque, linear search and binary search operations.

## Conclusion
This project gives a practical implementation of queue, priority queue, deque, linear search and binary search in C++ using linked-list-based data structures.

Prepared by: Momina Bibi, F24-0665, Section A
