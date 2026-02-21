#include <stdio.h>

void main() {

int a,b,m,n,c,d;
int ROW, COL;
int i,j;

float mat1[6] [2];
float mat2[6] [3];
float mat3[6] [2];

printf("Enter elements Female matrix row wise: \n");
for( i = 0; i < 6; i++ ) {
  for( j = 0; j < 2; j++ ) {
  scanf("%f", &mat1[i] [j]);
  }
  printf("\n");
}

printf("Enter elements of Male matrix row wise: \n");
for( i = 0; i < 6; i++ ) {
  for( j = 0; j < 2; j++ ) {
  scanf("%f", &mat2[i] [j]);
  }
  printf("\n");
}

for (i = 0; i < 6; i++) {
  for (j = 0; j < 2; j++) {
    mat3[i] [j] = (mat1[i] [j] - mat2[i] [j]);
  }
}

printf("Difference matrix mat1 - mat2:\n");
for (i = 0; i < 6; i++) {
  for (j = 0; j < 2; j++) {
  printf("%0.1f\t", mat3[i] [j]);
  }
  printf("\n");
}

}
