#include <stddef.h>

char * strcpy2(char *dst, const char *src)
{
  size_t i = 0;
  
  if (dst != NULL && src != NULL) {
    do {
      dst[i] = src[i];
      i++;
    } while (dst[i - 1] != '\0');
  }
  
  return dst;
}
