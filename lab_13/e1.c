#include <stdio.h>
#include <stdlib.h>

void main() {

int *p,n,i;

p = (int *)malloc(7*sizeof(int));

if( p == NULL ) {
  printf("Memory not allocated.");
  exit(1);
}

for(i=0; i<7; i++)
{
printf("Enter number %d: ", i);
scanf("%d", p+i);
}

for(i=0; i<7; i++)
{
printf("%d\n",*(p+i));
}

for(i=0, i<7, i++) {
if(*(p+i) == *(p+i+1))

{

}

}
