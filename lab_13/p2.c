#include <stdio.h>
#include <string.h>

struct student{
           int roll;
           char name[25];
           float marks[6] ;
      };

void main()
{

int i,n,j;

printf("enter number of elements: ");
scanf("%d", &n);

struct student stuarr[n];

for (i = 0; i < n; i++) {

printf("Enter roll & name of employee %d:", i);
scanf("%d %s", &stuarr[i].roll, stuarr[i].name);
printf("enter marks of 6 subject:");
  for(j = 0; j < 6; j++) {
   scanf("%f", &stuarr[i].marks[j]);
  }
}

for(i = 0; i < n; i++) {

printf("student %d: roll no. = %d, name = %s, marks = %.2f\n", i, stuarr[i].roll, stuarr[i].name, (stuarr[i].marks[0] + stuarr[i].marks[1] + stuarr[i].marks[2] + stuarr[i].marks[3] + stuarr[i].marks[4] + stuarr[i].marks[5])/6);

}

}
