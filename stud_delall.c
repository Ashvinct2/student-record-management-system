#include "student.h"

struct student *delete_all(struct student *head)
{
    struct student *temp;

    if(head == NULL)
    {
        printf("No records available\n");
        return NULL;
    }
    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
    printf("All student records deleted successfully\n");
    return NULL;
}
