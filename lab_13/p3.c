#include <stdio.h>
#include <string.h>

struct employee{
           char name[100];
           int age;
           float salary;
      };

void main()
{

int i;

struct employee emparr[10];

for (i = 0; i < 10; i++) {

printf("Enter name, age and salary of employee %d:", i);
scanf("%s %d %f", emparr[i].name, &emparr[i].age, &emparr[i].salary);

}

struct employee temp;
int j;

for (i = 0; i < 10; i++) {
  for(j = i+1; j < 10; j++) {
   if(emparr[i].age > emparr[j].age) {
    temp = emparr[i];
    emparr[i] = emparr[j];
    emparr[j] = temp;
   }
  }
}


printf("%.2f", emparr[2].salary);

for (i = 0; i < 10; i++) {

printf("Employee %d: Name= %s, Age = %d, Salary = %.2f\n", i, emparr[i].name, emparr[i].age, emparr[i].salary);

}


}
