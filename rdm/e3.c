#include <stdio.h>
#include <stdlib.h>

void main()
{

int n;

int *p;

int i;

printf("Enter number of intergers to be entered: ");
scanf("%d", &n);

p = (int *)malloc(n*sizeof(int));

if(p == NULL)
{
printf("Memory not available!");
exit(1);
}

for(i=0; i<n; i++)
{
printf("Enter integer %d:\n",i);
scanf("%d", p+i);
}

for(i=0; i<n; i++)
{
printf("%d\t", *(p+i));
}

}
