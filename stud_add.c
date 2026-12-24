#include"student.h"

void stud_add(ST **head)
{
  ST *temp;
  ST *new = (ST *)malloc(sizeof(ST));
 int roll=1,flag;
  
   if(new==NULL)
    {
      printf("Memory not allocated\n");
      return;
    }

while(1)
{
  flag=0;
  temp=*head;
  while(temp != NULL)
    {
       if(temp->rollno == roll)
       {
          flag=1;
          break;
       }
      temp = temp->next;
   }

  if(flag==0)
   break;

 roll++;
}


new->rollno=roll;


printf("\nEnter student name:");
scanf(" %[^\n]",new->name);

printf("\nEnter student percentage:");
scanf("%f",&new->percentage);
while(new->percentage < 0 || new->percentage > 100)
{
    printf("\nInvalid percentage! Enter again in between 0-100: ");
    scanf("%f", &new->percentage);
}

new->next=NULL;

if(*head == NULL)
  *head=new;

else
{
  temp=*head;

  while(temp->next!=NULL)
     temp=temp->next;

 temp->next=new;
}

printf("\n Student data added successfully");


} 
