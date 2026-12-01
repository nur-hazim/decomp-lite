#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

uint64_t str2int(char *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  
  *param_2 = 0;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return 0;
  }
  do {
    if (9 < (byte)(cVar1 - 0x30U)) {
      return 1;
    }
    iVar2 = *param_2;
    *param_2 = iVar2 * 10;
    *param_2 = iVar2 * 10 + -0x30 + (int)*param_1;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while (cVar1 != '\0');
  return 0;
}
