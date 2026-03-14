#include <stdio.h>
#include <stdlib.h>

void main() {

int *p,n,i;

n = 4;

p = (int *)malloc(n*sizeof(int));

if( p == NULL ) {
  printf("Memory not allocated.");
  exit(1);
}

for(i = 0; i<n; i++)
{
printf("Enter an integer: ");
scanf("%d", p+i);
}

for(i = 0; i<n; i++)
{
printf("Entered integers: %d", *(p+i));
}

p = (int *)realloc(4*sizeof(int));

for(i = 4; i<8; i++)
{
printf("Enter remaining integers: ");
scanf("%d", p+i);
}

for(i = 0; i<8; i++)
{
printf("%d \n", *(p+i));
}

}
