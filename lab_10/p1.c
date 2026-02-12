#include <stdio.h>

void main() {

int i,j,a,b,m,n;

printf("Enter size of matrix 1 mxn: ");
scanf("%d%d", &m, &n);

printf("Enter size of matrix 2 axb: ");
scanf("%d%d", &a, &b);

int mat1[m] [n];
int mat2[a] [b];

printf("Enter elements of matrix 1 row wise: \n");
for( i = 0; i < n; i++ ) {
  for( j = 0; j < m; j++ ) {
  scanf("%d", &mat1[i] [j]);
  }
  printf("\n");
}

printf("Enter elements of matrix 2 row wise: \n");
for( i = 0; i < b; i++ ) {
  for( j = 0; j < a; j++ ) {
  scanf("%d", &mat2[i] [j]);
  }
  printf("\n");
}

// Addition
printf("Addition: \n");
for (i = 0; i < b; i++) {
  for( j = 0; j < m; j++ ) {
   printf("%d\t", mat1[i] [j] + mat2[i] [j]);
  }
   printf("\n");
}

/*
//Multiplication
printf("Multiplication: \n");
for (i = 0; i < b; i++) {
  for( j = 0; j < m; j++ ) {
   printf("%d\t", (mat1[i] [j] * mat2[i] [j]) + (mat1[j] * mat[i]) );
  }
   printf("\n");
}
*/

// Transpose
printf("Transpose of array 1: \n");
for (i = 0; i < b; i++) {
  for( j = 0; j < m; j++ ) {
  printf("%d\t", mat1[j] [i]);
  }
  printf("\n");
}

}
