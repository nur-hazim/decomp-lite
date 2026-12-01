#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 str2int(char *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  
  *param_2 = 0;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    if (9 < (uint8_t)(cVar1 - 0x30U)) break;
    iVar2 = *param_2;
    *param_2 = iVar2 * 10;
    *param_2 = iVar2 * 10 + -0x30 + (int)cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return 1;
}
