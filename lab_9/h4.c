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

int a;

for(i=0; i<n; i++)
{
 for(j = i+1; j<n; j++) {
  if(arr[j] < arr[i] && (arr[j] == 0) ) {
   a = arr[i];
   arr[i] = arr[j];
   arr[j] = a;
  }
 }
}

for(i=0; i<n; i++)
{
printf("%d  ", arr[i]);
}

//printf("second largest element of array: %d\n", arr[1]);

}
