#include "student.h"

void modify_record(struct student *head)
{
    struct student *temp;
    int roll;
    int found = 0;
    char choice;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");

    printf("Enter your choice: ");
    scanf(" %c", &choice);
    temp = head;
    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }
    }
    else if(choice == 'N' || choice == 'n')
    {
        printf("Enter student name: ");
        scanf(" %49[^\n]", name);
        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("Roll Number: %d  Name: %s\n",
                       temp->rollno, temp->name);
                found = 1;
            }
            temp = temp->next;
        }
        if(found == 1)
        {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            temp = head;
            found = 0;
            while(temp != NULL)
            {
                if(temp->rollno == roll &&
                   strcmp(temp->name, name) == 0)
                {
                    found = 1;
                    break;
                }
                temp = temp->next;
            }
        }
    }
    else if(choice == 'P' || choice == 'p')
    {
        printf("Enter percentage: ");
        if(scanf("%f", &percentage) != 1)
        {
            printf("Invalid percentage\n");
            return;
        }
        while(temp != NULL)
        {
            if(temp->percentage == percentage)
            {
                printf("Roll Number: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                found = 1;
            }
            temp = temp->next;
        }
        if(found == 1)
        {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            temp = head;
            found = 0;
            while(temp != NULL)
            {
                if(temp->rollno == roll &&
                   temp->percentage == percentage)
                {
                    found = 1;
                    break;
                }
                temp = temp->next;
            }
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }
    if(found == 0)
    {
        printf("Record not found\n");
        return;
    }
    printf("\nCurrent Details:\n");
    printf("Roll Number: %d\n", temp->rollno);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    printf("\nEnter new name: ");
    scanf(" %49[^\n]", temp->name);

    printf("Enter new percentage: ");
    while(scanf("%f", &temp->percentage) != 1 ||
          temp->percentage < 0 ||
          temp->percentage > 100)
    {
        printf("Invalid percentage. Enter again: ");

        while(getchar() != '\n');
    }
    printf("\nStudent record modified successfully\n");
}
