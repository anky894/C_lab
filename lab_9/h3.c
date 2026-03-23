#include <stdio.h>

void main()
{

int n,i,j;
int sum = 0;

printf("Enter number of elements: ");
scanf("%d", &n);

int arr[n];

printf("Enter elements: ");
for(i=0; i<n; i++)
{
scanf("%d", &arr[i]);
}

int b=1;
int a;

for(i=0; i<n; i++)
{
a = arr[i]*b;
b = a;
}

printf("Product of all elements: %d\n",a);

}
