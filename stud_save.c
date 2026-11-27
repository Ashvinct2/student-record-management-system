#include "student.h"

void save_records(struct student *head)
{
    FILE *fp;
    struct student *temp;

    fp = fopen("student.dat", "wb");
    if(fp == NULL)
    {
        printf("Unable to open file\n");
        return;
    }
    temp = head;

    while(temp != NULL)
    {
        fwrite(&temp->rollno, sizeof(int), 1, fp);
        fwrite(temp->name, sizeof(temp->name), 1, fp);
        fwrite(&temp->percentage, sizeof(float), 1, fp);
        temp = temp->next;
    }
    fclose(fp);
    printf("Student records saved successfully\n");
}

struct student *load_records(struct student *head)
{
    FILE *fp;
    struct student *newnode;
    struct student *temp;
    int roll;
    char name[50];
    float percentage;

    fp = fopen("student.dat", "rb");
    if(fp == NULL)
    {
        return head;
    }

    while(fread(&roll, sizeof(int), 1, fp) == 1)
    {
        if(fread(name, sizeof(name), 1, fp) != 1)
            break;

        if(fread(&percentage, sizeof(float), 1, fp) != 1)
            break;

        newnode = malloc(sizeof(struct student));
        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        newnode->rollno = roll;
        strcpy(newnode->name, name);
        newnode->percentage = percentage;
        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    fclose(fp);
    printf("Student records loaded successfully\n");
    return head;
}
