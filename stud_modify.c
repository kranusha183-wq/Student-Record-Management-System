#include "student.h"

void stud_modify(ST **head)
{
    ST *temp;
    int roll, count;
    char op, name[50];
    float percentage;

    if(*head == NULL)
    {
        printf("\nNo student records available");
        return;
    }

    printf("\nChoose which record to search for modification ");
    printf("\nR/r : Search by roll number");
    printf("\nN/n : Search by name");
    printf("\nP/p : Search by percentage");

    printf("\nEnter the choice: ");
    scanf(" %c", &op);

    temp = *head;
    count = 0;

    if(op == 'R' || op == 'r')
    {
        printf("\nEnter roll number: ");
        scanf("%d", &roll);

        while(temp && temp->rollno != roll)
            temp = temp->next;
    }

    else if(op == 'N' || op == 'n')
    {
        printf("\nEnter name: ");
        scanf(" %[^\n]", name);

        printf("\nRoll No.\tName\t\tPercentage");

        while(temp)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("\n%d\t\t%s\t\t%.2f",temp->rollno, temp->name, temp->percentage);
                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("\nStudents Record not found");
            return;
        }

        if(count > 1)
        {
            printf("\nEnter roll number to modify: ");
            scanf("%d", &roll);
        }

        temp = *head;

  while(temp)
  {
    if(strcmp(temp->name, name) == 0 &&(count == 1 || temp->rollno == roll))
                break;

            temp = temp->next;
        }
    }

    else if(op == 'P' || op == 'p')
    {
        printf("\nEnter percentage: ");
        scanf("%f", &percentage);

        printf("\nRoll No.\tName\t\tPercentage");

        while(temp)
        {
            if(temp->percentage == percentage)
            {
                printf("\n%d\t\t%s\t\t%.2f",temp->rollno, temp->name, temp->percentage);
                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("\nRecord not found");
            return;
        }

        if(count > 1)
        {
            printf("\nEnter roll number to modify: ");
            scanf("%d", &roll);
        }

        temp = *head;

 while(temp)
  {
   if(temp->percentage == percentage &&(count == 1 || temp->rollno == roll))
                break;

            temp = temp->next;
  }
    }

    else
    {
        printf("\nInvalid choice");
        return;
    }

    if(temp == NULL)
    {
        printf("\nRecord not found");
        return;
    }

    printf("\nCurrent details:");
    printf("\nRoll number: %d", temp->rollno);
    printf("\nName: %s", temp->name);
    printf("\nPercentage: %.2f", temp->percentage);

    printf("\nEnter updated name: ");
    scanf(" %[^\n]", name);

    printf("\nEnter updated percentage: ");
    scanf("%f", &percentage);

    if(percentage < 0 || percentage > 100)
    {
        printf("\nInvalid percentage");
        return;
    }

    strcpy(temp->name, name);
    temp->percentage = percentage;

    printf("\nRecord modified successfully");
}
