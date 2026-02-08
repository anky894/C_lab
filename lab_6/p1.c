#include <stdio.h>

void main () {

int n1, n2;
char op;

printf("Enter number 1: ");
scanf("%d", &n1);

printf("Enter number 2: ");
scanf("%d", &n2);

printf("Select the operation (A for Add, S for Subtract, M for Multiplication, D for Division): ");
scanf(" %c", &op);

switch(op)
{

case 'A': printf("%d\n", n1 + n2);
          break;
case 'S': printf("%d\n", n1 - n2);
          break;
case 'M': printf("%d\n", n1 * n2);
          break;
case 'D': printf("%d\n", n1 / n2);
          break;
default: printf("Enter valid operation");

}

}
