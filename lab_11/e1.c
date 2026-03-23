#include <stdio.h>

void main()

{

printf("Enter size of array: ");
scanf("%d", &i);

int arr[i];

printf("Enter values of array: ");
for( n = 0; n < i; n++ ) {
  scanf("%d", arr[i]);
}

int arr1[i];

if ( i % 2 == 0 )
   for( n = 0; n < i/2; n++ ) {
    arr1[n] = arr[i/2 + 1];
   }

