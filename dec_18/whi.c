#include <stdio.h>

void main()
{

int n,a,p,b,c;

printf("Enter 3 digit number: ");
scanf("%d", &n);

a = n%10;
p = n/10;
b = p%10;
c = p/10;

printf("Reversed number is %d%d%d \n", a,b,c);

if (a == c)
  printf("The given number is a Palindrome \n");

}
