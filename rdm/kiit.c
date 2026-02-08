#include <stdio.h>
#include <string.h>

int main()
{
   char dest[10] ="HEllO";
   char src[5] = "WOrld";
   strncat(dest,src,5);
   printf("%s\n",dest);
}
