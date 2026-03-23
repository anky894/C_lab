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

for(i=0; i<n; i++)
{
 for(j=i+1; j<n; j++) {
  if(arr[i] == arr[j]) {
     sum = sum + 1;
  }
 }

}

printf("total number of duplicates = %d\n",sum);

}

