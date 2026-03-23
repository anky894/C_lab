#include <stdio.h>

void refadd(int j, int k, int *ps);

void main()
{

int a,b,sum;

printf("Enter number 1\n");
scanf("%d", &a);
printf("Enter number 2\n");
scanf("%d", &b);

refadd(a,b,&sum);

printf("Addition of 1 and 2 = %d\n", sum);

}

void refadd(int j, int k, int *ps)
{
*ps = j + k;
}
