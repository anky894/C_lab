#include <stdio.h>

void main() {

int i = 1, n = 1, sum = 0, a;

printf("Enter nth term upto which sum should be calculated: ");
scanf("%d", &a);

while ( i <= (a-1) ) {

n = n + i;
sum = sum + n;
i = i + 1;

}

printf("Sum = %d\n", 1+sum);

}
