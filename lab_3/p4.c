#include <stdio.h>

void main() {

int i;
int n = 0;
float sum = 0;

for (i = 1; i <= 10; i++) {
printf("Enter number:  ");
scanf("%d", &n);
sum = sum + n;
}

printf("The sum is %f\n", sum);

printf("The average is %f", sum/10);

}
