#include <stdio.h>

void main() {

int i,a, sum=0;

printf("Enter a number: ");
scanf("%d", &i);

while (i > 0) {
     a = i%10;
     i = i/10;
     sum = sum + a;
}

printf("Sum of digits of the given number: %d", sum);

}
