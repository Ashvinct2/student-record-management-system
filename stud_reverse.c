#include "student.h"

struct student *reverse_list(struct student *head)
{
    struct student *prev;
    struct student *current;
    struct student *nextnode;

    if(head == NULL)
    {
        printf("No student records available\n");
        return NULL;
    }
    prev = NULL;
    current = head;
    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }
    head = prev;
    printf("Linked list reversed successfully\n");

    return head;
}
