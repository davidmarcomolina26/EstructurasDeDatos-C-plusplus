# Data Structures in C++

## Overview

This project is a console-based application developed in C++ as part of the Data Structures course. It simulates the management of football fans entering a stadium through the implementation and practical use of several fundamental data structures.

The application manages fans throughout different stages of the entry process, from their initial generation to their classification, ordering, searching and removal.

The main objective is to understand how different data structures work, how they can be implemented using dynamically allocated memory, and how they can be combined to solve a practical problem.

## Project Scenario

The application simulates the arrival of football fans at a stadium.

Each fan is represented by an object containing:

- **ID:** Unique identifier assigned to each fan.
- **Arrival time:** Arrival minute, represented between 18:00 and 18:59.
- **Membership status:** Determines whether the fan is a club member or a supporter.

Fans are classified according to their IDs:
- Even IDs represent club members (*Socios*).
- Odd IDs represent supporters (*Simpatizantes*).

The application processes these fans using different data structures, simulating their progression through the stadium entrance system.

## Data Structures Implemented

### 1. Stack (Pila)

A dynamically allocated linked stack is used to store newly generated fans.

**Main operations:**
- Push: Insert a new fan onto the stack.
- Pop: Remove and retrieve the top fan.
- Top: Consult the fan at the top without removing it.
- Display: Show all fans currently stored.
- Length: Obtain the number of elements.

The stack follows the LIFO (Last In, First Out) principle.

### 2. Queues (Colas)

Two independent linked queues are implemented to classify fans:

- Members queue (*Cola de Socios*).
- Supporters queue (*Cola de Simpatizantes*).

Fans are transferred from the stack into the corresponding queue according to their membership status.

**Main operations:**
- Enqueue: Insert a fan at the end of the queue.
- Dequeue: Remove the first fan.
- Front: Consult the first fan.
- Display: Show the queue contents.
- Length: Obtain the number of elements.

Both queues follow the FIFO (First In, First Out) principle.

### 3. Ordered Linked List (Lista Enlazada)

A singly linked list is used to organize all fans according to their arrival time.

When fans are transferred from the two queues, they are inserted into the list in ascending order based on their arrival minute.

**Main operations:**
- Ordered insertion.
- Display all fans.
- Remove all elements.
- Obtain the first and last fans by arrival time.
- Find the last member and the first supporter.
- Transfer the list contents into the binary search tree.

### 4. Binary Search Tree (Árbol Binario de Búsqueda)

A Binary Search Tree (BST) is implemented to organize fans by their IDs.

The tree uses a fictitious root node to separate the two categories:
- Left subtree: Club members.
- Right subtree: Supporters.

Each subtree is independently organized according to the Binary Search Tree property, allowing fans to be inserted and retrieved based on their IDs.

**Main operations:**
- Insert members and supporters.
- Draw the tree structure in the console.
- Display members ordered by ID.
- Display supporters ordered by ID.
- Perform an in-order traversal.
- Find the first and last fans according to arrival time.
- Find the last member and first supporter by arrival time.
- Count fans with even IDs.
- Display leaf nodes.
- Delete a fan using their ID.

The deletion operation handles the three standard BST cases: leaf nodes, nodes with one child, and nodes with two children.

## Application Workflow

The application follows a sequence of operations that simulates the stadium entrance process:

1. **Fan generation:** Ten fans are generated with sequential IDs and random arrival minutes.
2. **Stack storage:** Generated fans are stored in the stack.
3. **Classification:** Fans are transferred into two separate queues according to their membership status.
4. **Arrival ordering:** Fans are removed from the queues and inserted into an ordered linked list.
5. **Tree construction:** The ordered list is transferred into the binary search tree, separating members and supporters.
6. **Queries and operations:** Different searches, traversals, counting operations and deletions can be performed on the tree.

The application also provides a reset option to clear all structures and restart the simulation.

## Project Architecture

The project is organized into separate header (`.hpp`) and implementation (`.cpp`) files, following a modular object-oriented design.

| Component | Responsibility |
|---|---|
| `Aficionado` | Represents a fan and stores their information. |
| `Pila` / `NodoPila` | Implements the linked stack. |
| `Cola` / `NodoCola` | Implements the linked queues. |
| `Lista` / `NodoLista` | Implements the ordered linked list. |
| `Arbol` / `NodoArbol` | Implements the binary search tree. |
| `Gestor` | Coordinates the data structures and application operations. |
| `main` | Provides the interactive console menu. |

## Technologies and Tools

- **Programming Language:** C++
- **Development Environment:** CodeLite
- **Compiler:** GNU G++
- **Debugger:** GNU GDB
- **Build System:** CodeLite Makefile Generator
- **Concepts:** Object-Oriented Programming, Dynamic Memory Allocation, Pointers, Recursion and Linked Data Structures.

## Getting Started

### Requirements

- CodeLite IDE.
- GNU G++ compiler.
- GNU Make.

### Opening the Project

1. Clone the repository:

   ```bash
   git clone https://github.com/davidmarcomolina26/EstructurasDeDatos-C-Plus-Plus.git
   ```

2. Open CodeLite.
3. Open the project workspace or project file included in the repository.
4. Select the Debug or Release configuration.
5. Build and run the application.

### Compiling from the Terminal

The source files can also be compiled directly using G++.

From the directory containing the `.cpp` files:

```bash
g++ -std=c++11 -Wall -Wextra *.cpp -o stadium_simulation
```

Run the generated executable:

```bash
./stadium_simulation
```

On Windows, execute:

```bash
stadium_simulation.exe
```

## Learning Objectives

This project provided practical experience in:

- Implementing stacks, queues, linked lists and binary search trees.
- Managing dynamic memory using pointers and `new` / `delete`.
- Applying object-oriented programming principles in C++.
- Using recursion for tree traversal, searching and deletion.
- Organizing code into modular classes and header files.
- Combining different data structures to solve a practical problem.

## Project Context

Individually developed as part of the Data Structures course during the 2025–2026 academic year at the University of Alcalá (Universidad de Alcalá).

**Author:** David Marco Molina
