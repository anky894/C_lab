#include <stdio.h>

void main() {

float x,y;

printf("Enter x coordinate: ");
scanf("%f", &x);

printf("Enter y coordinate: ");
scanf("%f", &y);

if (x > 0 && y > 0)
printf("Quadrant I");
if (x < 0 && y > 0)
printf("Quadrant II");
if (x < 0 && y < 0)
printf("Quadrant III");
if (x > 0 && y < 0)
printf("Quadrant IV");
if (x == 0 && y != 0)
printf("y coordinate");
if (x != 0 && y == 0)
printf("x coordinate");
}
