#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * strcpyo(char *dest, const char *src)
{
  char *save = dest;
  if (src == NULL) {
    return NULL;
  }
  
  while (*src != '\0') {
    *dest = *src;
    dest++;
    src++;
  }
  *dest = '\0';
  
  return save;
}
