#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  sVar3 = strlen(param_1);
  sVar4 = strlen(param_2);
  auVar9._0_8_ = malloc(sVar3 + 1);
  if (auVar9._0_8_ == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else if (sVar3 == 0) {
    *auVar9._0_8_ = 0;
    uVar2 = 1;
  }
  else {
    pcVar1 = param_1 + sVar3;
    lVar8 = 0;
    do {
      if (sVar4 != 0) {
        pcVar5 = param_2;
        do {
          if (*param_1 == *pcVar5) goto LAB_0010119b;
          pcVar5 = pcVar5 + 1;
        } while (param_2 + sVar4 != pcVar5);
      }
      auVar9._0_8_[lVar8] = *param_1;
      lVar8 = lVar8 + 1;
LAB_0010119b:
      param_1 = param_1 + 1;
    } while (param_1 != pcVar1);
    auVar9._0_8_[lVar8] = 0;
    uVar2 = 1;
    if (lVar8 != 0) {
      uVar6 = lVar8 - 1;
      if (uVar6 == 0) {
        uVar2 = 1;
      }
      else {
        uVar7 = 0;
        do {
          if (auVar9._0_8_[uVar7] != auVar9._0_8_[uVar6]) {
            uVar2 = 0;
            goto LAB_00101206;
          }
          uVar7 = uVar7 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar7 < uVar6);
        uVar2 = 1;
      }
    }
  }
LAB_00101206:
  auVar9[8] = uVar2;
  auVar9._9_7_ = 0;
  return auVar9;
}
