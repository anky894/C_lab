#include <stdio.h>

void main()
{

int n,j,i;

printf("Enter no. of elements:");
scanf("%d", &n);

int arr[n];

printf("Enter array:\n");
for(i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}

for(i = 0; i < n; i++) {
if((arr[i] % 2) == 0) {
arr[i] = -1;
}
}

for(i = 1; i < n; i++) {
if(arr[i] == -1) {
arr[i] = (arr[i-1] + 1);
}
}

printf("New array:\n");

for(i = 0; i < n; i++) {
printf("%d\n", arr[i]);
}

}
