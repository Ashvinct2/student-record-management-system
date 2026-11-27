# Student Record Management System

## Description

A menu-driven Student Record Management System developed using C programming.

The project uses a Singly Linked List and Dynamic Memory Allocation to manage student records.

## Features

1. Add student records
2. Delete student records by roll number or name
3. Display all student records
4. Modify student details
5. Save records to a file
6. Load records from a file
7. Sort records by name
8. Sort records by percentage
9. Reverse the linked list
10. Delete all student records

## Student Structure

- Roll Number
- Name
- Percentage

## Technologies Used

- C Programming
- Structures
- Pointers
- Singly Linked List
- Dynamic Memory Allocation
- File Handling
- Modular Programming

## Project Files

- stud_main.c
- stud_add.c
- stud_del.c
- stud_show.c
- stud_mod.c
- stud_save.c
- stud_sort.c
- stud_reverse.c
- stud_delall.c
- student.h

## Compilation

```bash
gcc -Wall -Wextra stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c stud_reverse.c stud_delall.c -o student
