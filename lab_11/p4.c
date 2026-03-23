#include <stdio.h>

void main()
{

int a = 56;
int *pa;
int **ppa;

pa = &a;
ppa = &pa;

printf("Value  of a = %d\n", a);
printf("Value of a (*pa) = %d\n", *pa);

printf("address of a = %u\n", &a);

printf("address of a = %u\n", pa);

printf("address of pa = %u\n", &pa);

printf("address of pa = %u\n", ppa);

printf("address of ppa = %u\n", &ppa);

printf("Value of ppa = Address of pa = %d\n", ppa);
printf("Value of *ppa = value of pa = %d\n", *ppa);
printf("Value of **ppa = value of a = %d\n", **ppa);

}
