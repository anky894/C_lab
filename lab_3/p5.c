#include <stdio.h>

void main() {

int i,n,a;
int sum = 0;

printf("Enter a number:  ");
scanf("%d", &i);

n = i;

while( i > 0 ) {
   a = i%10;
   sum = sum + a;
   i = i/10;
}

printf("Sum of digits of %d is : %d\n", n, sum);

}
