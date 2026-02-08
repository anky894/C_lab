#include <stdio.h>

void main() {

int a;
int b,c,d,sum;

printf("Enter a 3 digit number");
scanf("%d", &a);

b = a/100;
c = (a/10)%10;
d = a%10;

sum = b+c+d;

printf("sum = %d", sum);
}
