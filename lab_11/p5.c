#include <stdio.h>

void main()
{

int arr[4] = {4, 10, 45, 55};
int i;

for( i = 0; i < 4; i++ )
{
  printf("Value of arr[%d] = %d\n", i, *(arr+i));
  printf("Address of arr[%d] = %d\n", i, arr+i);
}

}
