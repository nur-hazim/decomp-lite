#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * strcpyo(char *dest, const char *src)
{
  long i;
  
  for (i = 0; src[i] != '\0'; i++) {
    dest[i] = src[i];
  }
  dest[i] = '\0';
  return dest;
}
