#include <stdio.h>

void main()
{

int n,i,a;

printf("Enter number of elements: ");
scanf("%d", &n);

int arr[n];

printf("Enter elements: ");
for(i=0; i<n; i++)
{
scanf("%d", &arr[i]);
}

printf("Enter the element to be searched: ");
scanf("%d", &a);

for(i=0; i<n; i++)
{
if(a == arr[i]) {
printf("Number found at location = %d\n", i);
}
}

}
