#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * string_copy(char *a, char *b)
{
  long i;
  
  for (i = 0; b[i] != '\0'; i++) {
    a[i] = b[i];
  }
  a[i] = '\0';
  return a;
}
