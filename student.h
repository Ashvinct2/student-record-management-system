#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
};

struct student *add_record(struct student *head);
void show_records(struct student *head);
struct student *delete_record(struct student *head);
void modify_record(struct student *head);
void sort_records(struct student *head);

struct student *reverse_list(struct student *head);
void save_records(struct student *head);
struct student *load_records(struct student *head);

struct student *delete_all(struct student *head);
#endif
