#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(char *param_1)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  int local_44;
  
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
    uVar9 = 0;
  }
  else {
    bVar2 = false;
    uVar9 = 0;
    for (pcVar7 = param_1; cVar1 = *pcVar7, cVar1 != '\0'; pcVar7 = pcVar7 + 1) {
      if ((cVar1 == ' ') || (cVar1 == ',')) {
        bVar2 = false;
      }
      else if (!bVar2) {
        uVar9 = uVar9 + 1;
        bVar2 = true;
      }
    }
    pvVar3 = (void *)0x0;
    if ((uVar9 != 0) && (pvVar3 = malloc(uVar9 * 8), pvVar3 != (void *)0x0)) {
      uVar10 = 0;
      local_44 = 0;
      while ((param_1[local_44] != '\0' && (lVar8 = (long)local_44, uVar10 < uVar9))) {
        do {
          lVar6 = lVar8;
          cVar1 = param_1[lVar6];
          if (cVar1 == '\0') goto LAB_00101246;
          lVar8 = lVar6 + 1;
        } while ((cVar1 == ' ') || (cVar1 == ','));
        lVar8 = (long)(int)lVar6;
        do {
          lVar4 = lVar8;
          if ((param_1[lVar4] & 0xdfU) == 0) break;
          lVar8 = lVar4 + 1;
        } while (param_1[lVar4] != 0x2c);
        local_44 = (int)lVar4;
        lVar8 = (long)(local_44 - (int)lVar6);
        pvVar5 = malloc(lVar8 + 1U);
        if (pvVar5 != (void *)0x0) {
          lVar6 = __memcpy_chk(pvVar5,param_1 + lVar6,lVar8,lVar8 + 1U);
          *(long *)((long)pvVar3 + uVar10 * 8) = lVar6;
          uVar10 = uVar10 + 1;
          *(undefined1 *)(lVar6 + lVar8) = 0;
        }
      }
    }
  }
LAB_00101246:
  auVar11._8_8_ = uVar9;
  auVar11._0_8_ = pvVar3;
  return auVar11;
}
