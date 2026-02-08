#include <stdio.h>

int khcf(int a, int b);

void main()
{

int i,j,n1,n2;

printf("Enter num1: ");
scanf("%d", &n1);

printf("Enter num2: ");
scanf("%d", &n2);

printf("HCF of given numbers: %d", khcf(n1, n2));

}

int khcf(int a, int b)
{

if(b == 0)
  return(a);
else
  return khcf(a, b % a);

}
