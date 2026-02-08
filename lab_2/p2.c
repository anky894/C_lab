#include <stdio.h>

void main() {

//char o,O,b,B,y,Y,'g','G';
char inp;

printf("Enter first letter of the cylinder colour : ");
scanf("%c", &inp);

if (inp == 'o' || inp == 'O')
printf("Ammonia \n");
else if(inp == 'b' || inp == 'B')
printf("Carbon Monoxide \n");
else if(inp == 'y' || inp == 'Y')
printf("Hydrogen \n");
else if(inp == 'g' || inp == 'G')
printf("Oxygen");

}
