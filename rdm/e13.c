#include <stdio.h>
#include <string.h>

struct student {
     char name[20];
     int roll;
     int age;
};

void main()
{

int i,j;
struct student str2[1];

struct student stuarr[5];

for(i=0; i<5; i++) {
printf("Enter name, roll and age of student %d:", i);
scanf("%s  %d  %d", stuarr[i].name, &stuarr[i].roll, &stuarr[i].age);
}

for(i = 0; i<5; i++) {
  for(j = i+1; j<5; j++) {
   if(stuarr[i].roll > stuarr[j].roll) {
    str2[0] = stuarr[j];
    stuarr[j] = stuarr[i];
    stuarr[i] = str2[0];
   }
  }
}

for(i = 0; i<5; i++) {
printf("student %d: name = %s, roll no. = %d, age = %d\n", i, stuarr[i].name, stuarr[i].roll, stuarr[i].age);
}

}
