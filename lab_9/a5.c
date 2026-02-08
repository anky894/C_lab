#include <stdio.h>

void main()
{
  int arr[5],i;
  for(i=0; i<5; i++)
  {
    printf("Enter the value for array[%d] : ", i);
    scanf("%d", &arr[i]);
  }

max = arr[0];
min = arr[0];

printf("The array elements are : \n");
for(i = 0; i<5; i++) {
     printf("%d\n", arr[i]);
}

for(i = 1; i<5; i++) {

     if( arr[i] > max ) {
     max = arr[i];
     }

}

}
