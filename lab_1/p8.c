#include <stdio.h>

void main() {

int i,a,b;

printf("Enter a six-digit number: ");
scanf("%d", &i);

if ((i / 100000) == 0) {
   printf("Not a six-digit number!\n");
} else if (i / 100000 > 9) {
   printf("Not a six-digit number!\n");
} else {

a = i/100000;
b = i%10;

printf("Sum of first and last digit is: %d\n", a + b);
}

}
