#include <stdio.h>

void main()
{

int n,i,j;
int sum = 0;

printf("Enter number of elements: ");
scanf("%d", &n);

int arr[n];

printf("Enter elements in ascending order: ");
for(i=0; i<n; i++)
{
scanf("%d", &arr[i]);
}

int a;

printf("Input the position where to delete: ");
scanf("%d", &a);


printf("The new list is:\n");

for(i=0; i<n; i++) {
  if(i != a) {
  printf("%d  ", arr[i]);
  }
}

printf("\n");

}
