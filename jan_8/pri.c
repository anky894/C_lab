#include <stdio.h>

void main() {

float sum = 0;
int i, n;

for (i = 1; i <= 10; i++) {

printf("Enter number: ");
scanf("%d", &n);

sum = sum + n;

}

printf("average of the numbers: %0.2f\n", sum/10);

}
