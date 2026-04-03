#include <stdio.h>

void main()
{

int n,i;

printf("Enter array length:");
scanf("%d", &n);

int arr1[n];
int arr2[n];

printf("Enter array 1:\n");
for(i=0; i<n; i++) {
scanf("%d", &arr1[i]);
}

printf("Enter array 2:\n");
for(i=0; i<n; i++) {
scanf("%d", &arr2[i]);
}

int flag = 0;

for(i = 0; i < n; i++) {
if(arr1[i] == arr2[i]) {
continue;
} else if( arr1[i] != arr2[i] ) {
flag = 1;
break;
}
}

if(flag == 0) {
printf("Arrays are identical\n");
} else {
printf("Arrays are NOT identical\n");
}

}
