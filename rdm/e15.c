#include <stdio.h>
#include <string.h>

void main()
{

int n;
int i,j;

printf("Enter no. of lines to print: ");
scanf("%d", &n);

for(i = 0; i < n; i++) {
 for(j = 0; j < (n-i); j++) {
  printf("*  ");
 }
printf("\n");
}

}

