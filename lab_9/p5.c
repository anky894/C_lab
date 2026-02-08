#include <stdio.h>

void main()
{

int n, i, n1, l;
int max;

printf("Enter array size (N) : ");
scanf("%d", &n);

int array[n+1];

for( i = 0; i < n; i++) {
printf("Enter number %d: ", i);
scanf("%d", &array[i]);
}

printf("Enter the element to be inserted: ");
scanf("%d", &n1);

printf("Enter the location: ");
scanf("%d", &l);

for (i = l+1 ; i <= n; i++) {
     array[i] = array[i - 1];
}

array[l] = n1;

for (i = 0; i<= n; i++) {
printf("%d\n", array[i]);
}

}
