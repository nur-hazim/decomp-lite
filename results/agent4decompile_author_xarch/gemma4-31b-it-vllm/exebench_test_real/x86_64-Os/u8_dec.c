#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void u8_dec(long param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (((((int)*(char *)(param_1 + (iVar1 + -1)) & 0xc0U) == 0x80) &&
      (*param_2 = iVar1 + -2, ((int)*(char *)(param_1 + (iVar1 + -2)) & 0xc0U) == 0x80)) &&
     (*param_2 = iVar1 + -3, ((int)*(char *)(param_1 + (iVar1 + -3)) & 0xc0U) == 0x80)) {
    *param_2 = iVar1 + -4;
  }
  return;
}
