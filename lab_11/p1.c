#include <stdio.h>

void main()
{

int a = 24;
float b = 6.3;
int *p1 = &a;
float *p2 = &b;

printf("Value of p1 = Address of a = %u\n", p1);
printf("Value of p2 = Address of b = %u\n", p2);
printf("Address of p1 = %u\n", &p1);
printf("Address of p2 = %u\n", &p2);
printf("Value of a = %d\n", *p1);
printf("Value of b = %f\n", *p2);

printf("Value of a = %d\n", *(&a));
printf("Value of b = %f\n", *(&b));

}

