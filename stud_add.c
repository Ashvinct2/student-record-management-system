#include "student.h"

struct student *add_record(struct student *head)
{
    struct student *newnode;
    struct student *temp;
    int roll = 1;
    newnode = malloc(sizeof(struct student));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return head;
    }
    while(1)
    {
        temp = head;
        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                break;
            }
            temp = temp->next;
        }
        if(temp == NULL)
        {
            break;
        }
        roll++;
    }
    newnode->rollno = roll;

    printf("Enter student name: ");
    scanf(" %49[^\n]", newnode->name);

    while(strlen(newnode->name) == 0)
    {
        printf("Name cannot be empty. Enter again: ");
        scanf(" %49[^\n]", newnode->name);
    }

    printf("Enter percentage: ");
    while(scanf("%f", &newnode->percentage) != 1 ||
          newnode->percentage < 0 ||
          newnode->percentage > 100)
    {
        printf("Invalid percentage. Enter again: ");
        while(getchar() != '\n');
    }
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

    printf("Student record added successfully\n");
    printf("Assigned Roll Number: %d\n", roll);
    return head;
}
