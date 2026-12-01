#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * string_copy(char *a, char *b)
{
  long i = 0;
  while (b[i] != '\0') {
    a[i] = b[i];
    i++;
  }
  a[i] = '\0';
  return a;
}
