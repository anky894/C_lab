#include <stdio.h>

struct student{
           char name[30];
           int rollno;
           float marks;
      };

void main()
{

int i;
struct student stuarr[3];

for(i = 0; i < 3; i++)
{

printf("Enter student %d name: ", i);
scanf("%s", stuarr[i]);

}

printf("stdent 1 name = %s", stuarr[0]);

}


