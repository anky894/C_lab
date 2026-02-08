#include <stdio.h>

void main()
{

int n, j = 1, a, p , f;
int sum = 0;

printf("Enter binary number: ");
scanf("%d", &n);

while( n > 0 ) {

a = n % 10;
f = a*j;
sum = sum + f;
j = j*2;
n = n/10;
}

printf("Converted decimal number: %d\n", sum);

}
