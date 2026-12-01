#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int vpf_str_to_num(char *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)(uintptr_t)param_1;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    while ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = (int)(char)(cVar1 - 0x30) + iVar3 * 10;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    iVar2 = (int)(uintptr_t)param_1 - iVar2;
  }
  *param_2 = iVar3;
  return iVar2;
}
