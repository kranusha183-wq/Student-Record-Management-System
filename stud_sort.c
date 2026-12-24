#include "student.h"

void stud_sort(ST **head)
{
    ST *temp, *next;
    int roll;
    char op, name[50];
    float percentage;

    if(*head == NULL)
    {
        printf("\nNo student records available");
        return;
    }

    printf("\nN/n : Sort by name");
    printf("\nP/p : Sort by percentage");

    printf("\nEnter choice: ");
    scanf(" %c", &op);

    if(op != 'N' && op != 'n' && op != 'P' && op != 'p')
    {
        printf("\nInvalid choice");
        return;
    }

    temp = *head;

    while(temp)
    {
        next = temp->next;

        while(next)
        {
         if((op == 'N' || op == 'n') && strcmp(temp->name, next->name) > 0)
            {
                roll = temp->rollno;
                temp->rollno = next->rollno;
                next->rollno = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, next->name);
                strcpy(next->name, name);

                percentage = temp->percentage;
                temp->percentage = next->percentage;
                next->percentage = percentage;
           }

    else if((op == 'P' || op == 'p') && temp->percentage < next->percentage)
            {
                roll = temp->rollno;
                temp->rollno = next->rollno;
                next->rollno = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, next->name);
                strcpy(next->name, name);

                percentage = temp->percentage;
                temp->percentage = next->percentage;
                next->percentage = percentage;
            }

            next = next->next;
        }

        temp = temp->next;
    }

    printf("\n Students Records sorted successfully");

    stud_show(*head);
}
