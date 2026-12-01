#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * my_strcpy1(char *destination, const char *source)
{
  char *dest = destination;
  while (*source != '\0') {
    *dest = *source;
    dest++;
    source++;
  }
  *dest = '\0';
  return destination;
}
