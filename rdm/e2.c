#include <stdio.h>

void main()
{

int arr1[3][4];
int arr2[3][4];
int i,j,k;

printf("Enter elements of matrix 1 row wise:\n");
for(i=0; i<3; i++) {
   for(j=0; j<4; j++) {
    scanf("%d", &arr1[i][j]);
   }
  printf("\n");
}

printf("Enter elements of matrix 2 row wise:\n");
for(i=0; i<3; i++) {
   for(j=0; j<4; j++) {
    scanf("%d", &arr2[i][j]);
   }
  printf("\n");
}

int mat3[3][4];
for(i=0; i<3; i++) {
   for(j=0; j<4; j++) {
        mat3[i][j] = 0;
        for(k=0; k<4; k++) {
           mat3[i][j] = mat3[i][j] + arr1[i][j]*arr2[j][i];
        }
   }
}

for(i=0; i<3; i++) {
   for(j=0; j<4; j++) {
    printf("%d  ", mat3[i][j]);
   }
  printf("\n");
}


}
