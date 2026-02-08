#include <stdio.h>

void main()
{

int array[5];
int n, i;
int max;

printf("Enter array size (N) : ");
scanf("%d", &n);

for( i = 0; i < n; i++) {
printf("Enter number %d: ", i);
scanf("%d", &array[i]);
}

max = array[1];

for (i = 1; i <= n; i++) {
  if (max < array[i]) {
     max = array[i];
  }
}

printf ("Larget element = %d \n", max);

}
