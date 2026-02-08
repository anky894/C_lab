#include <stdio.h>

int fib(int k);

void main()
{

int n,f;

printf("Enter Fibonacci term serial number: ");
scanf("%d", &n);

f = fib(n);

printf("Fibonacci number = %d\n", f);

}

int fib(int k)
{

int i, c, a = 0, b = 1;
for (i = 0; i < (k-2); i++) {
c = a + b;
a = b;
b = c;
}

return(c);
}
