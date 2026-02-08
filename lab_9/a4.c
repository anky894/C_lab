#include <stdio.h>

void main()
{
  int arr[5],i, arr2[5];
  for(i=0; i<5; i++)
  {
    printf("Enter the value for array[%d] : ", i);
    scanf("%d", &arr[i]);
  }

printf("The array elements are : \n");
for(i = 0; i<5; i++) {
     printf("%d\n", arr[i]);
     arr2[i] = arr[i];
}

printf("The elements of arr2 array are : \n");
for( i = 0; i < 5; i++) {
     printf("%d\n", arr2[i]);
}

}
