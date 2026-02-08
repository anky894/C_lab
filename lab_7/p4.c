#include <stdio.h>
#include <math.h>

void kprime(int k);

void main()
{

int n;

printf("Enter an integer: ");
scanf("%d", &n);

kprime(n);

}

void kprime(int k)
{

int i,a, flag = 0;

for (i = 2; i <= sqrt(k); i++) {

a = k%i;

if (a == 0) {
   printf("%d is not prime\n", k);
   flag = 1;
   break;
}
}

if (flag == 0)
  printf("%d is prime\n", k);

}
