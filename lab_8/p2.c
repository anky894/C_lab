#include <stdio.h>

int krev(int k, int rev);

void main()
{

int n, rev;

printf("Enter a positive integer: ");
scanf("%d", &n);

rev = krev(n , 0);

printf("Reverse of %d = %d\n", n, rev);

if (rev == n)
   printf("It is a palindrome\n");
else if (rev != n)
  printf("Not a palindrome\n");

}

int krev(int k , int rev)
{
if (k == 0)
  return (rev);
else
  return (krev(k / 10, rev*10 + k%10));
}
