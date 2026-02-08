#include <stdio.h>

void kswap(int a, int b);

void main()
{

int n1,n2;

printf("Enter num1: ");
scanf("%d", &n1);

printf("Enter num2: ");
scanf("%d", &n2);

kswap(n1, n2);

}

void kswap(int a , int b)
{

printf("After swapping\n");
printf("num1 = %d\n", b);
printf("num2 = %d\n", a);

}
