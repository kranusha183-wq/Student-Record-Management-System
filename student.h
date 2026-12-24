#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct student
{
  int rollno;
  char name[50];
  float percentage;
  struct student *next;
}ST;

void stud_add(ST **);
void stud_del(ST **);
void stud_show(ST *);
void stud_modify(ST **);
void stud_save(ST *);
void stud_load(ST**);
void stud_sort(ST **);
void stud_del_all(ST **);
void stud_reverse(ST **);
