#include <stdio.h>

int fib(int n);

void main()
{

int n,i;
printf("Enter number of terms: ");
scanf("%d", &n);


for(i = 0; i<n; i++)
   printf("%d   ", fib(i));
   printf("\n");
}

int fib(int n)
{

if ( n == 0 || n == 1 )
   return(1);
else
   return(fib(n-1) + fib(n-2));

}
