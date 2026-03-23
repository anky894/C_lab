#include <stdio.h>

void main()
{

int a = 566, *p1 = &a;

printf("p1 = %d\n", p1);
printf("*p1 = %d\n", *p1);
printf("sizeof p1 = %d , size of *p1 = %d\n", sizeof(p1), sizeof(*p1));


}
