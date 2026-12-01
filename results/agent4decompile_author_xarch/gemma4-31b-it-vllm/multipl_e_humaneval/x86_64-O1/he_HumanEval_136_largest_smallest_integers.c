#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int * he_HumanEval_136_largest_smallest_integers(int *param_1,long *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long in_R10;
  long in_R11;
  
  if (param_3 == 0) {
    iVar6 = 0;
    iVar5 = 0;
  }
  else {
    plVar1 = param_2 + param_3;
    in_R11 = 0;
    in_R10 = 0;
    bVar3 = 0;
    bVar4 = 0;
    do {
      lVar2 = *param_2;
      if (lVar2 < 0) {
        if ((bool)(bVar4 ^ 1 | in_R10 < lVar2)) {
          bVar4 = 1;
          in_R10 = lVar2;
        }
        else {
          bVar4 = 1;
        }
      }
      else if (0 < lVar2) {
        if ((bool)(bVar3 ^ 1 | lVar2 < in_R11)) {
          bVar3 = 1;
          in_R11 = lVar2;
        }
        else {
          bVar3 = 1;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != plVar1);
    iVar6 = (uint)bVar4 * 2;
    iVar5 = (uint)bVar3 * 2;
  }
  *param_1 = iVar6;
  *(long *)(param_1 + 2) = in_R10;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = iVar5;
  *(long *)(param_1 + 0x10) = in_R11;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1;
}
