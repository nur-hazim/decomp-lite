#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void u8_dec(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if ((((int)*(char *)(param_1 + (iVar2 + -1)) & 0xc0U) == 0x80) &&
     (*param_2 = iVar2 + -2, ((int)*(char *)(param_1 + (iVar2 + -2)) & 0xc0U) == 0x80)) {
    iVar1 = iVar2 + -3;
    *param_2 = iVar1;
    iVar2 = iVar2 + -4;
    if (((int)*(char *)(param_1 + iVar1) & 0xc0U) != 0x80) {
      iVar2 = iVar1;
    }
    *param_2 = iVar2;
    return;
  }
  return;
}
