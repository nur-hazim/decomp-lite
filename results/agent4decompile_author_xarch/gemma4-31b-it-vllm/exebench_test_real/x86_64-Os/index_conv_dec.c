#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void index_conv_dec(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 - 0x2cU < 0x40) {
    iVar2 = iVar1 + 0x40;
  }
  else {
    iVar2 = iVar1 + 0x80;
    if (0x13 < iVar1 - 0x6cU) goto LAB_0010111b;
  }
  *(int *)(param_1 + 4) = iVar2;
LAB_0010111b:
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 - 0x2cU < 0x40) {
    iVar2 = iVar1 + 0x40;
  }
  else {
    iVar2 = iVar1 + 0x80;
    if (0x13 < iVar1 - 0x6cU) {
      return;
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  return;
}
