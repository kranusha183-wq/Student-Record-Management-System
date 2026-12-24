#include"student.h"
void stud_reverse(ST **head)
{
  if(*head==NULL)
   {
     printf(" Students data not present\n");
     return;
   }

  ST *temp=*head,*prev=NULL,*next;
 while(temp)
  {
       next=temp->next;
       temp->next=prev;
       prev=temp;
       temp=next;
  }
*head=prev;
printf("Students data reversed successfully\n");
}
