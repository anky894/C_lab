#include <stdio.h>

void main()
{
  int n;
  printf("Enter size of array (N): ");
  scanf("%d", &n);

  int i;
  int arr[n];
  int flag = 0;
  int t = 0;

  for(i=0; i<n; i++)
  {
    printf("Enter the value for array[%d] : ", i);
    scanf("%d", &arr[i]);
  }

int arr1[n];

for(i = 0; i<n; i++) {
  if( arr[i] != arr[i + 1] ) {
      arr1[t] = arr[i];
      t++;
  }
}

printf("Elements of new array:\n");
for(i = 0; i<t; i++) {
printf("%d\n", arr1[i]);
}

}

