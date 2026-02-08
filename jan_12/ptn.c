#include <stdio.h>

void main() {

int n,i,j, p = 1, a;

printf("Enter: ");
scanf("%d", &n);

for(i = 1; i <= n; i++)
{

for(j = 1; j <= i; j++) {

if((i+j)%2 != 0) {
a = 0;
} else if((i+j)%2 == 0) {
a = 1;
}

printf("%d ", a);

}

printf("\n");
}

}
