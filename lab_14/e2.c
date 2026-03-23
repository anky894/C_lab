#include <stdio.h>

struct student{
           char name[30];
           int rollno;
           float marks;
      };

void main()
{

struct student stu1 = {"Ankit", 45, 67.90};
struct student stu2;
struct student stu3;

stu2 = stu1;

printf("Enter name, roll no and marks of stu3: ");
scanf("%s  %d  %f", stu3.name, &stu3.rollno, &stu3.marks);


printf("stu1 : %s %d %.2f\n", stu1.name, stu1.rollno, stu1.marks);
printf("stu2 : %s %d %.2f\n", stu2.name, stu2.rollno, stu2.marks);

printf("Address of stu1 name = %u\n", stu1.name);
printf("Address of stu1 rollno = %u\n", &stu1.rollno);
printf("Address of stu1 marks = %u\n", &stu1.marks);

}
