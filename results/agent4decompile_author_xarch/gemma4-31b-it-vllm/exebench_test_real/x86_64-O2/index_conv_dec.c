#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void index_conv_dec(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 - 0x2cU < 0x40) {
    *(int *)(param_1 + 4) = iVar1 + 0x40;
  }
  else if (iVar1 - 0x6cU < 0x14) {
    *(int *)(param_1 + 4) = iVar1 + 0x80;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 - 0x2cU < 0x40) {
    *(int *)(param_1 + 8) = iVar1 + 0x40;
  }
  else if (iVar1 - 0x6cU < 0x14) {
    *(int *)(param_1 + 8) = iVar1 + 0x80;
    return;
  }
  return;
}
