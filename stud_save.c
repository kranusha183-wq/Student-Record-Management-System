#include"student.h"
void stud_save(ST *head)
{
  FILE *fp=fopen("student.dat","w");

    if(fp==NULL)
     {
       printf("File failed to open\n");
       return;
     }
ST *temp=head;
while(temp)
{
 fprintf(fp,"%d|%s|%.2f\n",temp->rollno,temp->name,temp->percentage);
  
  temp=temp->next;
}
fclose(fp);

printf("\nStudent records saved successfully\n");
}




void stud_load(ST **head)
{
    ST *new, *temp;
    FILE *fp;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
        return;

    while(1)
    {
        new = malloc(sizeof(ST));

        if(new == NULL)
        {
            printf("\nMemory allocation failed");
            fclose(fp);
            return;
        }

    if(fscanf(fp, "%d|%49[^|]|%f\n",&new->rollno, new->name,&new->percentage) != 3)
        {
            free(new);
            break;
        }

        new->next = NULL;

        if(*head == NULL)
            *head = new;
        else
        {
            temp = *head;

            while(temp->next)
                temp = temp->next;

            temp->next = new;
        }
    }

    fclose(fp);
}
