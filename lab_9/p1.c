#include <stdio.h>

void main()
{

int n, i;

printf("Enter array size (N) : ");
scanf("%d", &n);

int array[n];

for( i = 0; i < n; i++) {
printf("Enter number %d: ", i);
scanf("%d", &array[i]);
}

for (i = 0; i < n; i++) {
  printf("%d\n", array[i]);
}

}

