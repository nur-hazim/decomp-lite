#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int * he_HumanEval_136_largest_smallest_integers(int *param_1,long *param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  long param_6)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long in_R10;
  
  if (param_3 == 0) {
    iVar7 = 0;
    iVar6 = 0;
  }
  else {
    plVar1 = param_2 + param_3;
    in_R10 = 0;
    bVar4 = 0;
    lVar8 = 0;
    bVar5 = false;
    do {
      while( true ) {
        bVar3 = bVar5;
        lVar2 = *param_2;
        param_6 = lVar8;
        if (lVar2 < 0) break;
        if (lVar2 != 0) {
          if ((bool)(bVar4 ^ 1 | lVar2 < in_R10)) {
            bVar4 = 1;
            in_R10 = lVar2;
          }
          else {
            bVar4 = 1;
          }
        }
LAB_00101140:
        param_2 = param_2 + 1;
        lVar8 = param_6;
        bVar5 = bVar3;
        if (param_2 == plVar1) goto LAB_00101172;
      }
      bVar3 = (bool)(bVar3 ^ 1U | lVar8 < lVar2);
      param_6 = lVar2;
      if (bVar3) goto LAB_00101140;
      param_2 = param_2 + 1;
      bVar3 = true;
      param_6 = lVar8;
      bVar5 = true;
    } while (param_2 != plVar1);
LAB_00101172:
    iVar7 = (uint)bVar3 * 2;
    iVar6 = (uint)bVar4 * 2;
  }
  param_1[0xe] = iVar6;
  *param_1 = iVar7;
  *(long *)(param_1 + 2) = param_6;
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
  *(long *)(param_1 + 0x10) = in_R10;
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
