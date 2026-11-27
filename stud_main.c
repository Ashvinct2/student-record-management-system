#include "student.h"

int main()
{
	struct student *head = NULL;
	struct student *temp;
	head = load_records(head);
	while(1)
	{
		printf("\n----- STUDENT RECORD SYSTEM -----\n");
		printf("a : Add Student\n");
		printf("d : Delete Student\n");
		printf("s : Show Students\n");
		printf("m : Modify Student\n");
		printf("v : Save Records\n");
		printf("t : Sort Records\n");
		printf("r : Reverse Records\n");
		printf("l : Delete All Records\n");
		printf("e : Exit\n");

		char choice;
		printf("\nEnter your choice: ");
		scanf(" %c", &choice);

		switch(choice)
		{
			case 'a':
				head=add_record(head);
				break;
			case 'd':
				head=delete_record(head);
				break;
			case 's':
				show_records(head);
				break;
			case 'm':
				modify_record(head);
				break;
			case 'v':
				save_records(head);
				break;
			case 't':
				sort_records(head);
				break;
			case 'r':
				head=reverse_list(head);
				break;
			case 'l':
				head=delete_all(head);
				break;
			case 'e':{
					char save_choice;
					printf("\nSave records before exiting? (y/n): ");
					scanf(" %c", &save_choice);

					if(save_choice=='y' || save_choice=='Y')
					{
						save_records(head);
					}
					else if(save_choice=='n' || save_choice=='N')
					{
						printf("Exiting without saving\n");
					}
					else
					{
						printf("Invalid choice\n");
						break;
					}

					while(head!=NULL)
					{
						temp=head;
						head=head->next;
						free(temp);
					}

					printf("Program terminated\n");
				}
				return 0;
		default:
				printf("Invalid choice\n");
		}
	}
}
