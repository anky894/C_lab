#include <stdio.h>

void main()
{

int i,j,n1,n2;

printf("Enter num1: ");
scanf("%d", &n1);

printf("Enter num2: ");
scanf("%d", &n2);

for(j=1; j<=n1; j++) {
   if(n1 % j == 0) {
       printf("%d",j);
   }
}

printf("\n\n");

for(i=1; i<=n2; i++) {
   if(n2 % i == 0) {
       printf("%d",i);
   }
}

}
