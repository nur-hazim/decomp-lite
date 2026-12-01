#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void count_types_in_hand(long param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 1;
  if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 4)) {
    *param_2 = 2;
  }
  if ((*(int *)(param_1 + 0x14) != *(int *)(param_1 + 4)) &&
     (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0xc))) {
    *param_2 = *param_2 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (((iVar1 != *(int *)(param_1 + 4)) && (iVar1 != *(int *)(param_1 + 0xc))) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    *param_2 = *param_2 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (((iVar1 != *(int *)(param_1 + 4)) && (iVar1 != *(int *)(param_1 + 0xc))) &&
     ((iVar1 != *(int *)(param_1 + 0x14) && (iVar1 != *(int *)(param_1 + 0x1c))))) {
    *param_2 = *param_2 + 1;
  }
  return;
}
