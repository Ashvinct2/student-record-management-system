#include "student.h"

struct student *delete_record(struct student *head)
{
    struct student *temp;
    struct student *prev;
    int roll;
    char choice;

    if(head == NULL)
    {
        printf("No student records available\n");
        return head;
    }
    printf("\nR/r : Delete by roll number\n");
    printf("N/n : Delete by name\n");

    printf("Enter your choice: ");
    scanf(" %c", &choice);
    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
        temp = head;
        prev = NULL;

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                break;
            }
            prev = temp;
            temp = temp->next;
        }

        if(temp == NULL)
        {
            printf("Record not found\n");
            return head;
        }

        if(prev == NULL)
        {
            head = temp->next;
        }
        else
        {
            prev->next = temp->next;
        }
        free(temp);
        printf("Record deleted successfully\n");
    }
    else if(choice == 'N' || choice == 'n')
    {
        char name[50];
        int found = 0;
        printf("Enter student name: ");
        scanf(" %49[^\n]", name);

        temp = head;
        printf("\nMatching records:\n");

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
        if(found == 0)
        {
            printf("Record not found\n");
            return head;
        }
        printf("Enter roll number to delete: ");
        scanf("%d", &roll);

        temp = head;
        prev = NULL;
        while(temp != NULL)
        {
            if(temp->rollno == roll &&
               strcmp(temp->name, name) == 0)
            {
                break;
            }
            prev = temp;
            temp = temp->next;
        }
        if(temp == NULL)
        {
            printf("Invalid roll number or name\n");
            return head;
        }

        if(prev == NULL)
               head = temp->next;
   
        else
            prev->next = temp->next;

        free(temp);
        printf("Record deleted successfully\n");
    }
    else
        printf("Invalid choice\n");

    return head;
}
