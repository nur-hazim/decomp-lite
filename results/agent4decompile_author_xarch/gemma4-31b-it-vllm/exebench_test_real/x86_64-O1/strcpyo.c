#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *strcpyo(char *dest, const char *src)
{
  char cVar1;
  long lVar2;
  
  if (src == NULL) {
    return NULL;
  }

  cVar1 = *src;
  if (cVar1 == '\0') {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    do {
      dest[lVar2] = cVar1;
      lVar2 = lVar2 + 1;
      cVar1 = src[lVar2];
    } while (cVar1 != '\0');
  }
  dest[lVar2] = '\0';
  return dest;
}
