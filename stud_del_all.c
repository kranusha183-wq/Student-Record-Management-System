#include"student.h"

void stud_del_all(ST ** head)
{
  if(*head == NULL)
   {
     printf("Students records not avaliable\n");
     return ;
   }

ST *del=*head;
 while(del)
  {
     *head=del->next;
     free(del);
     del=*head;
  }
//printf("ALL Student data deleted\n");
}
