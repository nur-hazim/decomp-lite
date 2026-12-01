#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int vpf_str_to_num(char *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*param_1 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    for (; (byte)(*param_1 - 0x30U) < 10; param_1 = param_1 + 1) {
      iVar1 = *param_1 - 0x30 + iVar1 * 10;
    }
  }
  *param_2 = iVar1;
  return (int)param_1 - iVar2;
}
