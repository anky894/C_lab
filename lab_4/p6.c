#include <stdio.h>

void main() {

int a, b, i = 1, j = 0;

printf("Enter 1st number: ");
scanf("%d", &a);

printf("Enter 2nd number: ");
scanf("%d", &b);

while (i <= b) {
j = j + a;
i = i + 1;
}

printf("Multiplication of the numbers = %d\n", j);

}
