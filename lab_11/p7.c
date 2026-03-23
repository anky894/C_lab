#include <stdio.h>

void refswap(int j, int k, int *ps1, int*ps2);

void main()
{

int a,b,s1,s2;

printf("Enter number 1\n");
scanf("%d", &a);
printf("Enter number 2\n");
scanf("%d", &b);

refswap(a,b,&s1,&s2);

printf("swap of 1 and 2 = %d & %d\n", s1, s2);

}

void refswap(int j, int k, int *ps1, int *ps2)
{
*ps1 = k;
*ps2 = j;
}
