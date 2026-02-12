#include <stdio.h>

void main() {

int i, n, j;

printf("Enter array size: ");
scanf("%d", &n);

int arr1[n];
int arr2[n];
int arrM[n+n];

printf("Enter elements of array 1\n");
for(i = 0; i < n; i++) {
scanf("%d", &arr1[i]);
}

printf("Enter elements of array 2\n");
for(i = 0; i < n; i++) {
scanf("%d", &arr2[i]);
}

for(i = 0; i < n; i++) {
arrM[i] = arr1[i];
}

for(i = n; i < (n+n); i++) {
  for(j = 0; j < n; j++) {
  arrM[i] = arr2[j];
  }
}

printf("Elements of merged array are: \n");
for(i = 0; i < (n+n); i++) {
printf("%d\n", arrM[i]);
}

}
