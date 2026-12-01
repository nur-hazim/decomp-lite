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
    if (*param_3 == 1) {
      *(char *)(param_1 + param_2) = cVar1 - 0x20;
      *param_3 = 0;
      return;
    }
  }
  else {
    if ((byte)(cVar1 - 0x30U) < 10) {
      *param_3 = 0;
      return;
    }
    if (0x19 < (byte)(cVar1 + 0xbfU)) {
      *param_3 = 1;
      return;
    }
  }
  return;
}
