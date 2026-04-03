#include <stdio.h>

int power(int a, int b);

void main()
{

int n,a;

printf("Enter number and power: ");
scanf("%d %d", &a, &n);

printf("%d raised to power %d = %d\n", a, n, power(a, n));

}

int power(int a, int b) {

if (b == 0) {
return 1;
} else {
return a * power(a,b-1);
}

}
