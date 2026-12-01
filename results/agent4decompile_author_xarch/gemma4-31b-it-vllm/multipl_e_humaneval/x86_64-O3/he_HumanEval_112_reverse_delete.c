#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  char cVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  sVar3 = strlen(param_1);
  sVar4 = strlen(param_2);
  auVar10._0_8_ = malloc(sVar3 + 1);
  if (auVar10._0_8_ == (undefined1 *)0x0) {
LAB_0010120e:
    uVar2 = 0;
  }
  else {
    if (sVar3 == 0) {
      *auVar10._0_8_ = 0;
    }
    else {
      pcVar1 = param_1 + sVar3;
      lVar6 = 0;
      do {
        cVar8 = *param_1;
        pcVar5 = param_2;
        if (sVar4 != 0) {
          do {
            while (*pcVar5 == cVar8) {
              param_1 = param_1 + 1;
              if (pcVar1 == param_1) goto LAB_001011e1;
              pcVar5 = param_2;
              cVar8 = *param_1;
            }
            pcVar5 = pcVar5 + 1;
          } while (pcVar5 != param_2 + sVar4);
        }
        param_1 = param_1 + 1;
        auVar10._0_8_[lVar6] = cVar8;
        lVar6 = lVar6 + 1;
      } while (param_1 != pcVar1);
LAB_001011e1:
      auVar10._0_8_[lVar6] = 0;
      if ((lVar6 != 0) && (uVar7 = lVar6 - 1, uVar7 != 0)) {
        uVar9 = 0;
        do {
          if (auVar10._0_8_[uVar9] != auVar10._0_8_[uVar7]) goto LAB_0010120e;
          uVar9 = uVar9 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar9 < uVar7);
      }
    }
    uVar2 = 1;
  }
  auVar10[8] = uVar2;
  auVar10._9_7_ = 0;
  return auVar10;
}
