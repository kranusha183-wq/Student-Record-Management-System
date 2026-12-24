# STUDENT RECORD MANAGEMENT SYSTEM

## 1. Project Overview

The Student Record Management System is a menu-driven application developed using the C programming language. It is designed to store, manage, modify, search, sort and delete student information efficiently.

The project uses a **Singly Linked List** to maintain student records and Dynamic Memory Allocation to create and manage nodes at runtime. File handling is implemented to store student details permanently in a file named `student.dat`.

## 2. Objectives

- To understand and implement singly linked list operations.
- To perform dynamic memory allocation using `malloc()`.
- To develop a menu-driven application using modular programming.
- To implement insertion, deletion, modification and traversal.
- To perform searching and sorting operations.
- To store and retrieve student records using file handling.
- To manage allocated memory properly and avoid memory leaks.

## 3. Technologies Used

| Component | Technology |
|---|---|
| Programming Language | C |
| Compiler | GCC / CC |
| Operating System | Ubuntu Linux |
| Editor | Vi Editor |
| Data Structure | Singly Linked List |
| Memory Management | Dynamic Memory Allocation |
| File Handling | File operations |
| Build Tool | Make |

## 4. Student Record Structure

Each student record contains the following fields:

- **Roll Number:** Unique positive identification number.
- **Name:** Student's name.
- **Percentage:** Student's academic percentage.
- **Next:** Pointer to the next student node.

The records are connected using pointers, forming a singly linked list.

## 5. Functionalities

### 5.1 Add Student
- Creates a new node using `malloc()`.
- Automatically assigns the smallest available positive roll number.
- Accepts student name and percentage.
- Validates percentage between 0 and 100.
- Inserts the new record into the linked list.

### 5.2 Delete Student
- Deletes a student using roll number or name.
- Searches for the required record.
- If duplicate names are found, displays matching records and asks the user to select a roll number.
- Releases deleted node memory using `free()`.

### 5.3 Display Student Records
- Displays all available student records.
- Shows roll number, name and percentage.
- Displays an appropriate message when the list is empty.

### 5.4 Modify Student Details
- Allows modification using roll number, name or percentage.
- Displays matching records when multiple matches are found.
- Allows the user to select the required record using roll number.
- Updates student name and percentage without changing the roll number.

### 5.5 Save and Load Records
- Saves student information into `student.dat`.
- Loads previously saved records when the application starts.
- Maintains records between program executions.

### 5.6 Sort Student Records
Two sorting options are provided:
- Sort alphabetically by student name.
- Sort by percentage in descending order.

### 5.7 Delete All Records
- Deletes all nodes from the linked list.
- Releases allocated memory.
- Sets the head pointer to `NULL`.

### 5.8 Reverse Linked List
- Reverses the order of nodes by changing their links.
- Does not create duplicate nodes or allocate additional nodes.

### 5.9 Exit Options
- Save and Exit: Saves records and releases allocated memory.
- Exit Without Saving: Exits without saving current changes and releases allocated memory.

## 6. Concepts Implemented

1. Structures and pointers.
2. Singly linked list.
3. Dynamic memory allocation using `malloc()`.
4. Memory deallocation using `free()`.
5. Functions and modular programming.
6. File handling using `fopen()`, `fscanf()`, `fprintf()` and `fclose()`.
7. Searching and sorting algorithms.
8. Conditional statements and looping.
9. Input validation.

## 7. Project File Organization

| File Name | Description |
|---|---|
| `stud_main.c` | Main function and menu handling |
| `stud_add.c` | Adds new student records |
| `stud_del.c` | Deletes student records |
| `stud_show.c` | Displays student records |
| `stud_modify.c` | Modifies student information |
| `stud_save.c` | Saves and loads student records |
| `stud_sort.c` | Sorts student records |
| `stud_del_all.c` | Deletes all student records |
| `stud_reverse.c` | Reverses the linked list |
| `student.h` | Structure and function declarations |
| `student.dat` | File used for storing student records |
| `Makefile` | Automates compilation |

## 8. Compilation and Execution

### Step 1: Open the project directory

```bash
cd ~/Student_Project
```

### Step 2: Compile the project

```bash
make
```

### Step 3: Execute the application

```bash
./student
```

### Step 4: Clean object files

```bash
make clean
```

## 9. Input Validation and Error Handling

The application handles:
- Invalid menu choices.
- Invalid percentage values.
- Duplicate student names.
- Records that cannot be found.
- Empty linked list operations.
- Memory allocation failure.

## 10. Memory Management

Every student record is dynamically allocated when added. When a student is deleted, its allocated memory is released using `free()`.

The Delete All operation releases all nodes. During program termination, allocated memory is released to prevent memory leaks.

## 11. Conclusion

The Student Record Management System demonstrates the practical implementation of data structures and file handling using C programming.

Through this project, concepts such as linked lists, pointers, dynamic memory allocation, modular programming, searching, sorting and file operations are implemented in a real-world application.

The project provides an efficient way to maintain student records and strengthens practical programming skills.
