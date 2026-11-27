#include "student.h"

void show_records(struct student *head)
{
	struct student *temp;
	if(head == NULL)
	{
		printf("\nNo student records available\n");
		return;
	}
	temp = head;

	printf("\n---------------------------------------------\n");
	printf("%-10s %-20s %-10s\n", "Roll No.", "Name", "Percentage");
	printf("---------------------------------------------\n");

	while(temp != NULL)
	{
		printf("%-10d %-20s %-10.2f\n",temp->rollno, temp->name, temp->percentage);
		temp = temp->next;
	}
	printf("---------------------------------------------\n");
}
