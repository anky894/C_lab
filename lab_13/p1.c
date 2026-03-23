#include <stdio.h>
#include <string.h>

struct student{
           char name[100];
           int age;
           char address[100];
      };

void main()
{

int i;

struct student stuarr[5];

for (i = 0; i < 5; i++) {

printf("Enter name, age and address of student %d:", i);
scanf("%s %d %s", stuarr[i].name, &stuarr[i].age, stuarr[i].address);

}

int max = stuarr[0].age;
char name[100];

for (i = 0; i < 5; i++) {
if(stuarr[i].age > max) {
max = stuarr[i].age;
strcpy(name, stuarr[i].name);
}
}

printf("Name of eldest student = %s\n", name);

}
