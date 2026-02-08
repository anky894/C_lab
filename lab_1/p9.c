#include <stdio.h>

void main() {

int i,a,b,c;

printf("Enter a 3-digit number: ");
scanf("%d", &i);

a = i/100;
b = (i/10)%10;
c = i%10;

printf("Sum of digits is: %d\n",a + b + c);

}
