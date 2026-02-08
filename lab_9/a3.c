#include <stdio.h>

void main()
{
  int arr[5],i, sume = 0, sumo = 0;
  for(i=0; i<5; i++)
  {
    printf("Enter the value for array[%d] : ", i);
    scanf("%d", &arr[i]);
  }

printf("The array elements are : \n");
for(i = 0; i<5; i++) {
     printf("%d\n", arr[i]);
     if (arr[i]%2 == 0) {
        sume = sume + 1;
     } else if (arr[i]%2 != 0) {
        sumo = sumo + 1;
     }
}

printf("Even numbers = %d, odd numbers = %d\n", sume, sumo);

}
