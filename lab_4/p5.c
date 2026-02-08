#include <stdio.h>

void main()
{

int n, sum = 0;

printf("Now enter the numbers one by one, enter 0 if want to stop\n");

do {

printf("Enter the number: ");
scanf("%d", &n);

sum = sum + n;

} while (n > 0);

printf("The sum of numbers entered = %d\n", sum);

}
