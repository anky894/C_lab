#include <stdio.h>

void main()
{

int a = 56;
int *p1 = &a;

int b = 74;
int *p2 = &b;

printf("a = %d, b = %d\n", a, b);

printf("a + b = %d\n", *p1 + *p2);

printf("*p1 + *p2 = %d\n", *p1 + *p2);

printf("Value of p1 = %d\n", p1);

p1++;

printf("NOW value of p1 = %d\n", p1);

}
