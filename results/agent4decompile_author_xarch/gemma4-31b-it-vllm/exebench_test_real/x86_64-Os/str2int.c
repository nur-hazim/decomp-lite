#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 str2int(char *param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    *param_2 = iVar1;
    if (*param_1 == '\0') {
      return 0;
    }
    if (9 < (unsigned char)(*param_1 - 0x30U)) break;
    iVar1 = iVar1 * 10 + (int)*param_1 - 0x30;
    param_1 = param_1 + 1;
  }
  *param_2 = iVar1;
  return 1;
}
