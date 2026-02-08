#include <stdio.h>

int ksum(int x, int y);

void main()
{
int a,b,s;
printf("Enter values for a and b\n");
scanf("%d %d", &a, &b);

s = ksum(a, b);
printf("sum of %d and %d = %d\n", a, b, s);
}

int ksum(int x, int y)
{
int s;
s = x + y;
return s;
}
