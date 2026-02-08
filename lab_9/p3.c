#include <stdio.h>

void main()
{

int array[5];
int n, i;
float sum = 0;

printf("Enter array size (N) : ");
scanf("%d", &n);

for( i = 0; i < n; i++) {
printf("Enter number %d: ", i);
scanf("%d", &array[i]);
}

for (i = 0; i < n; i++) {
  printf("%d\n", array[i]);
  sum = sum + array[i];
}

printf ("Average of all numbers = %.2f \n", sum/n);

}
