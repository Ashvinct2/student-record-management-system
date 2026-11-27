#include "student.h"

void sort_records(struct student *head)
{
    struct student *temp;
    struct student *nextnode;
    int choice;
    int roll;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("No student records available\n");
        return;
    }
    printf("\nN/n : Sort by name\n");
    printf("P/p : Sort by percentage\n");

    char option;
    printf("Enter your choice: ");
    scanf(" %c", &option);

    if(option == 'N' || option == 'n')
        choice = 1;
    
    else if(option == 'P' || option == 'p')
          choice = 2;
      else
    {
        printf("Invalid choice\n");
        return;
    }
    temp = head;
    while(temp->next != NULL)
    {
        nextnode = temp->next;

        while(nextnode != NULL)
        {
            if((choice == 1 && strcmp(temp->name, nextnode->name) > 0) ||
               (choice == 2 && temp->percentage < nextnode->percentage))
            {
                roll = temp->rollno;
                temp->rollno = nextnode->rollno;
                nextnode->rollno = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, nextnode->name);
                strcpy(nextnode->name, name);

                percentage = temp->percentage;
                temp->percentage = nextnode->percentage;
                nextnode->percentage = percentage;
            }
            nextnode = nextnode->next;
        }
        temp = temp->next;
    }
    printf("Records sorted successfully\n");
}
