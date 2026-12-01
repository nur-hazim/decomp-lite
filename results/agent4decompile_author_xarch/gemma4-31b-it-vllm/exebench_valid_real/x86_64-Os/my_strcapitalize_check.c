#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void my_strcapitalize_check(long param_1, int param_2, int *param_3)
{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + param_2);
  if ((byte)(cVar1 + 0x9fU) < 0x1a) {
    if (*param_3 != 1) {
      return;
    }
    *(char *)(param_1 + param_2) = cVar1 - 0x20;
  }
  else if (9 < (byte)(cVar1 - 0x30U)) {
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      return;
    }
    *param_3 = 1;
    return;
  }
  *param_3 = 0;
  return;
}
