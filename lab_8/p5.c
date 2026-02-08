#include <stdio.h>

float power(float a,int n);

void main()
{

float a;
int n;

printf("Enter a number and power: ");
scanf("%f %d", &a, &n);

printf("%.2f raise to power %d = %.2f\n", a, n, power(a, n));

}

float power(float a,int n)
{

if (n == 0)
   return (1);
else
   return (a*power(a, n-1));

}
