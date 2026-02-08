#include <stdio.h>

int fact(int k);

void main()
{

int n,f;

printf("Enter a number: ");
scanf("%d", &n);

f = fact(n);

printf("Factorial of %d = %d", n, f);

}

int fact(int k)
{
int fac=1;
if (k < 0)
  printf("Factorial of -ve number doesn't exist!");

while(k > 0) {
fac=fac*k;
k--;
}
return(fac);
}
