#include <stdio.h>
#include <math.h>

void main()
{

float a,b,c,d,e;
int f;

printf("Enter values of a,b,c for equation ax2+bx+c=0\n");
scanf("%f", &a);
scanf("%f", &b);
scanf("%f", &c);

d = (b*b) - (4 * a * c);
printf("d = %.2f\n", d);

if (d > 0)
f = 1;
else if (d < 0)
f = 2;
else if (d == 0)
f = 3;

switch(f)
{
case 1:
printf("The roots are real and unequal\n");
break;
case 2:
printf("The roots are imaginary\n");
break;
case 3:
printf("The roots are real and equal\n");
}

printf("The roots of equation are %0.2f and %0.2f\n", (-b + sqrt(d)/(2*a)), (-b - sqrt(d)/(2*a)));

}
