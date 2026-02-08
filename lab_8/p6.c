#include <stdio.h>

int fact(int n);

void main()
{

int n;
printf("Enter a number: ");
scanf("%d", &n);

printf("Factorial of the number = %d", fact(n));

}

int fact(int k)
{

if (k == 0)
   return (1);
else
   return (k*fact(k-1));

}

