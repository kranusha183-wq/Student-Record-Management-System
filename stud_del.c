#include "student.h"

void stud_del(ST **head)
{
    ST *del = *head, *prev = NULL;
    int roll, count = 0;
    char op;
    char name[50];

    if(*head == NULL)
    {
        printf("Students data not found\n");
        return;
    }

    printf("\nR/r : To delete by entering rollno");
    printf("\nN/n : To delete by entering name");

    printf("\nEnter your choice: ");
    scanf(" %c", &op);

    if(op == 'R' || op == 'r')
    {
        printf("Enter the rollno to delete student data: ");
        scanf("%d", &roll);

        while(del)
        {
            if(del->rollno == roll)
                break;

            prev = del;
            del = del->next;
        }
    }

    else if(op == 'N' || op == 'n')
    {
        printf("\nEnter the name to delete student data: ");
        scanf(" %[^\n]", name);

        printf("\nMatching records:");
        printf("\nRoll No.\tName\t\tPercentage");

        while(del)
        {
            if(strcmp(del->name, name) == 0)
            {
                printf("\n%d\t\t%s\t\t%.2f", del->rollno, del->name, del->percentage);
                count++;
            }

            del = del->next;
        }

        if(count == 0)
        {
            printf("\nName not found to delete student data\n");
            return;
        }

        if(count > 1)
        {
            printf("\nEnter rollno to delete: ");
            scanf("%d", &roll);
        }

        del = *head;
        prev = NULL;

        while(del)
        {
            if(strcmp(del->name, name) == 0 && (count == 1 || del->rollno == roll))
                break;

            prev = del;
            del = del->next;
        }
    }

    else
    {
        printf("Invalid option to delete\n");
        return;
    }

    if(del == NULL)
    {
        printf("\nRecord not found to delete student data\n");
        return;
    }

    if(*head == del)
        *head = del->next;
    else
        prev->next = del->next;

    free(del);

    printf("\nStudent deleted successfully");
}
