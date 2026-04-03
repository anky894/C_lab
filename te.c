#include <stdio.h>

void main()
{

int n,i;
printf("Enter number of elements: ");
scanf("%d", &n);

int arr[n];
int flag = 0;

printf("Enter array elements:\n");
for(i=0; i<n; i++) {
scanf("%d", &arr[i]);
}

int j;

for(i=0; i<n; i++) {
  for(j=i+1; j<n; j++) {
   if(arr[i] == arr[j]) {
    printf("Element = %d, Position = %d\n", arr[i], i);
    break;
   } else {
    printf("No repeating element\n");
   }
  }
}

}
