#include <stdio.h>

void main() {

int a = 0, b = 1, c=0;

while ( c <= 89 ) {

c = a + b;

a = b;

b = c;

printf("%d\n", c);
}

}
