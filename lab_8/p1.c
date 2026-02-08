#include <stdio.h>

int krev(int k, int rev);

void main()
{

int n;

printf("Enter a positive integer: ");
scanf("%d", &n);

printf("Reverse of %d = %d\n", n, krev(n, 0));

}

int krev(int k , int rev)
{

if (k == 0)
  return (rev);
else
  return (krev(k / 10, rev*10 + k%10));
}
