#include <stdio.h>

void main()
{

int n,i;

printf("Enter number of elements of array: ");
scanf("%d", &n);

int arr[n];

printf("Enter elements:\n");
for(i = 0; i<n; i++) {
scanf("%d", arr+i);
}

int arr2[n];

for(i = 0; i<n; i++) {
*(arr2+i) = *(arr+i);
}

for(i = 0; i<n; i++) {
*(arr+i) = *(arr2+n-1-i);
}

for(i = 0; i<n; i++) {
printf("%d  ", *(arr+i));
}
printf("\n");
}
