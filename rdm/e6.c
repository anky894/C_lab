#include <stdio.h>
#include <string.h>

int fact(int a);

void main()
{

int n;

printf("Enter a number: ");
scanf("%d", &n);

printf("Factorial of given number = %d", fact(n));

}

int fact(int a) {

if (a == 0) {
return 1;
} else {
return a * fact(a-1);
}

}
