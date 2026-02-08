#include <stdio.h>

void main() {

int i, num;
int fact = 1;

printf("Enter the number: ");
scanf("%d", &i);

num = i;

if (i < 0) {
   printf("Given number is not positive!");
} else if (i > 0) {
   while (i>1) {
    fact = fact*i;
    i = i-1;
   }
printf("Factorial of %d = %d \n", num, fact);
}
}
