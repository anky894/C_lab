#include <stdio.h>

void main()
{

int n,i,j;
int sum = 0;

printf("Enter number of elements: ");
scanf("%d", &n);

int arr[n+1];

printf("Enter elements: ");
for(i=0; i<n; i++)
{
scanf("%d", &arr[i]);
}

int a,b;

printf("Enter the element to be inserted: ");
scanf("%d", &a);

printf("Enter the location: ");
scanf("%d", &b);

for(i=n; i > b; i--) {
arr[i] = arr[i-1];
}

arr[b] = a;

for(i=0; i<(n+1); i++)
{
printf("%d ", arr[i]);
}

}

