#include"student.h"

void stud_show(ST *head)
{
   if(head==NULL)
   {
     printf("NO student records available");
     return ;
   }


  ST *temp=head;


  printf("\n******************************************\nRoll no.\tName\tPercentage\n******************************************\n");
  while(temp)
  {
     printf("\n %d  %s  %f \n",temp->rollno,temp->name,temp->percentage);
     temp=temp->next;
  }
}
