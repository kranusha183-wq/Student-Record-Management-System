#include"student.h"
int main()
{

  ST *head = NULL;
  char op,ch;


  stud_load(&head);
 while(1)
 {
   printf("\n\n\n\n ********** STUDENT RECORD MENU **********\n");
   printf("\na/A : Add new record \nd/D : Delete a record \ns/S : Show the list \nm/M : Modify  record \nv/V : Save records \ne/E : Exit \nt/T : Sort the list \nl/L : Delete all the records \nr/R : Reverse the list \n");
printf("\nEnter your choice: ");
scanf(" %c",&ch);

  switch(ch)
  {
    case 'a':
    case 'A':  stud_add(&head); break;

    case 'd':
    case 'D':  stud_del(&head); break;

    case 's':
    case 'S':  stud_show(head); break;

    case 'm':
    case 'M':  stud_modify(&head); break;

    case 'v':
    case 'V':  stud_save(head); break;

    case 't':
    case 'T':  stud_sort(&head); break;

    case 'l':
    case 'L':  stud_del_all(&head); break;

    case 'r':
    case 'R':  stud_reverse(&head); break;

    case 'e':
    case 'E':  printf("\nS : Save and Exit \nE : Exit without saving");
               printf("\nEnter the choice:");
               scanf(" %c",&op);
          
                 if(op =='s' || op =='S')
                      {
                         stud_save(head);
                         printf("\n Saved and exiting\n");
                      }
                  else if(op =='e' || op =='E')
                       printf("\n Exiting without saving\n");
                  else
                    {
                      printf("\n Invalid choice\n");
                      break;
                    }

                    stud_del_all(&head);
                    printf("\nProgram exited successfully\n\n");
                    return 0;
 
     default : printf("Unkown Option\n");
   } 
 } 
}

