#include <stdio.h>

struct cmpx{
         int a;
         int b;
};

void main() {

struct cmpx cmarr[2];

printf("Enter real and imaginary units:\n");
printf("First real = ");
scanf("%d", &cmarr[1].a);

printf("First imaginary = ");
scanf("%d", &cmarr[1].b);

printf("Second real = ");
scanf("%d", &cmarr[2].a);

printf("Second imaginary = ");
scanf("%d", &cmarr[2].b);

printf("Your entered first number = %d + %di\n",cmarr[1].a,cmarr[1].b);
printf("Your entered second number = %d + %di\n",cmarr[2].a,cmarr[2].b);

printf("What do you want to do?\n");

switch(n)
{
case a:
   printf("Sum = %d + %di", cmarr[1].a + cmarr[2].a, cmarr[1].b + cmarr[2].b);
case s:
   printf("Difference = %d + %di", cmarr[1].a - cmarr[2].a, cmarr[1].b - cmarr[2].b);
case m:
   printf("Product = %d + %di", cmarr[1].a + cmarr[2].a, cmarr[1].b + cmarr[2].b);
case d:
   printf("Divison = %d + %di", cmarr[1].a + cmarr[2].a, cmarr[1].b + cmarr[2].b);
}
