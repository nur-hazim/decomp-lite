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
  
  iVar3 = (int)param_1;
  cVar1 = *param_1;
  iVar2 = 0;
  while (cVar1 != '\0' && ((byte)(*param_1 - 0x30U) < 10)) {
    iVar2 = iVar2 * 10 + (int)*param_1 - 0x30;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  *param_2 = iVar2;
  return (int)param_1 - iVar3;
}
