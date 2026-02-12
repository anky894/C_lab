#include <stdio.h>

void main() {

int i,j,a,b,m,n;
int ROW, COL;

#define ROW = 6;
#define COL = 2;

int mat1[m] [n];
int mat2[a] [b];

printf("Enter elements Female matrix row wise: \n");
for( i = 0; i < ROW; i++ ) {
  for( j = 0; j < COL; j++ ) {
  scanf("%d", &mat1[i] [j]);
  }
  printf("\n");
}

printf("Enter elements of Male matrix row wise: \n");
for( i = 0; i < b; i++ ) {
  for( j = 0; j < a; j++ ) {
  scanf("%d", &mat2[i] [j]);
  }
  printf("\n");
}

printf("
