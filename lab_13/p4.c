#include <stdio.h>
#include <string.h>

struct employee{
           char name[25];
           int age;
           int basic_salary;
      };

void main()
{

int i;

struct employee emparr[10];

for (i = 0; i < 5; i++) {

printf("Enter name, age and salary of employee %d:", i);
scanf("%s  %d  %d", emparr[i].name, &emparr[i].age, &emparr[i].basic_salary);

}

struct employee temp;
int j,a;

for (i = 0; i < 5; i++) {
a = emparr[i].basic_salary;
emparr[i].basic_salary = a + (1/10)*a + (1/20)*a;
}

for (i = 0; i < 5; i++) {
  for(j = i+1; j < 5; j++) {
   if(emparr[i].basic_salary > emparr[j].basic_salary) {
    temp = emparr[i];
    emparr[i] = emparr[j];
    emparr[j] = temp;
   }
  }
}


for (i = 0; i < 5; i++) {

printf("Employee Name= %s, Age = %d, Salary = %d\n", emparr[i].name, emparr[i].age, emparr[i].basic_salary);

}


}
