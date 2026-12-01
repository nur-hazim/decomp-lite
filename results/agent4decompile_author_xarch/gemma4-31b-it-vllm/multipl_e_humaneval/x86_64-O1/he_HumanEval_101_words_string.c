#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(char *param_1)

{
  bool bVar1;
  ulong uVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  ulong local_50;
  void *local_40;
  
  if (param_1 == (char *)0x0) {
    local_50 = 0;
    local_40 = (void *)0x0;
  }
  else {
    cVar3 = *param_1;
    if (cVar3 == '\0') {
      local_40 = (void *)0x0;
      local_50 = 0;
    }
    else {
      bVar1 = false;
      local_50 = 0;
      pcVar6 = param_1;
      do {
        pcVar6 = pcVar6 + 1;
        if ((cVar3 == ' ') || (cVar3 == ',')) {
          bVar1 = false;
        }
        else if (!bVar1) {
          local_50 = local_50 + 1;
          bVar1 = true;
        }
        cVar3 = *pcVar6;
      } while (cVar3 != '\0');
      local_40 = (void *)0x0;
      if (local_50 != 0) {
        local_40 = malloc(local_50 * 8);
        if (local_40 != (void *)0x0) {
          uVar10 = 0;
          uVar12 = 0;
          while( true ) {
            iVar9 = (int)uVar10;
            pcVar6 = param_1 + iVar9;
            cVar3 = *pcVar6;
            if (cVar3 == '\0') break;
            pcVar7 = param_1 + (long)iVar9 + 1;
            pcVar8 = pcVar6;
            while ((cVar3 == ' ' || (cVar3 == ','))) {
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              pcVar8 = pcVar8 + 1;
              if (cVar3 == '\0') goto LAB_001012c3;
            }
            uVar5 = (iVar9 - (int)pcVar6) + (int)pcVar8;
            if (((param_1[(int)uVar5] & 0xdfU) == 0) || (param_1[(int)uVar5] == 0x2c)) {
              uVar10 = (ulong)uVar5;
            }
            else {
              uVar2 = (long)(int)(uVar5 + 1);
              do {
                uVar10 = uVar2;
                if ((param_1[uVar10] & 0xdfU) == 0) break;
                uVar2 = uVar10 + 1;
              } while (param_1[uVar10] != 0x2c);
            }
            lVar11 = (long)(int)((int)uVar10 - uVar5);
            pvVar4 = malloc(lVar11 + 1U);
            if (pvVar4 != (void *)0x0) {
              __memcpy_chk(pvVar4,pcVar8,lVar11,lVar11 + 1U);
              *(undefined1 *)((long)pvVar4 + lVar11) = 0;
              *(void **)((long)local_40 + uVar12 * 8) = pvVar4;
              uVar12 = uVar12 + 1;
            }
            if ((param_1[(int)uVar10] == '\0') || (local_50 <= uVar12)) break;
          }
        }
      }
    }
  }
LAB_001012c3:
  auVar13._8_8_ = local_50;
  auVar13._0_8_ = local_40;
  return auVar13;
}
