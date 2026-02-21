#include <stdio.h>

void main()
{

int i,j;

int mat[5] [5];
int sum = 0;

printf("Enter Elements row wise: \n");
for (i = 0; i < 5; i++) {
  for (j = 0; j < 5; j++) {
  scanf("%d", &mat[i] [j]);
  }
  printf("\n");
}

printf("The table: \n");
printf("Precinct    CandidateA     CandidateB      CandidateC       CandidateD\n");
for (i = 0; i < 5; i++) {
  for (j = 0; j < 5; j++) {
  printf("%d\t\t", mat[i] [j]);
  }
  printf("\n");
}

for (j = 1; j < 5; j++) {
  for (i = 0; i < 5; i++) {
  sum = sum + mat[i] [j];
  }
  printf("Sum %d = %d, Percentage %d = %d", j, sum, j, sum /   );
  sum = 0;
}

}
