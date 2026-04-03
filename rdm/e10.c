#include <stdio.h>

void main()
{

int n,i;
int a;

printf("Enter array size: ");
scanf("%d", &n);

int arr[n];

printf("Enter array:");
for(i = 0; i<n; i++) {
scanf("%d", &arr[i]);
}

for(i = 0; i < n/2; i++) {
a = arr[n/2+i];
arr[n/2+i] = arr[i];
arr[i] = a;

}

for(i = 0; i<n; i++) {
printf("%d", arr[i]);
}

printf("\n");

}





