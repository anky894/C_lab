#include <stdio.h>

int ksum();

void main()
{
int s;

s = ksum();
printf("sum = %d", s);

}

int ksum()
{
int s;
s = 2 + 5;
return s;
}
