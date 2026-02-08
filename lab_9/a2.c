#include <stdio.h>

void main()
{
  int arr[5],i;
  int sum = 0;
  for(i=0; i<5; i++)
  {
    printf("Enter the value for array[%d] : ", i);
    scanf("%d", &arr[i]);
  }

printf("The array elements are : \n");
for(i = 0; i<5; i++) {
     printf("%d\n", arr[i]);
     sum = sum + arr[i];
}

printf("Sum of all elements of array = %d\n", sum);

}
