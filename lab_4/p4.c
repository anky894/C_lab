#include <stdio.h>

void main()
{

int n, nsave, a=0;

printf("Enter a number: ");
scanf("%d", &n);

nsave = n;

do {
a = a + 1;
n = n/10;
} while (n > 0);

printf("Total number of digits in %d = %d\n", nsave, a);
}
