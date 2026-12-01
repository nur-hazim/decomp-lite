#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if ((param_1 != (char *)0x0) && (cVar6 = *param_1, cVar6 != '\0')) {
    param_1 = param_1 + 1;
    bVar1 = false;
    lVar8 = 0;
    pcVar5 = param_1;
    cVar2 = cVar6;
    do {
      while (cVar2 == ' ') {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        bVar1 = false;
        if (cVar2 == '\0') goto LAB_00101179;
      }
      if (!bVar1) {
        lVar8 = lVar8 + 1;
        bVar1 = true;
      }
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
LAB_00101179:
    if ((lVar8 != 0) && (auVar9._0_8_ = malloc(lVar8 * 8), auVar9._0_8_ != (void *)0x0)) {
      iVar3 = 0;
      iVar4 = 0;
      lVar7 = 0;
      bVar1 = false;
LAB_001011dc:
      do {
        if (cVar6 == ' ') {
          if (bVar1) {
            cVar6 = *param_1;
            param_1 = param_1 + 1;
            *(long *)((long)auVar9._0_8_ + lVar7 * 8) = (long)iVar3;
            lVar7 = lVar7 + 1;
            bVar1 = false;
            if (cVar6 == '\0') break;
            goto LAB_001011dc;
          }
        }
        else {
          if (!bVar1) {
            iVar3 = 0;
            iVar4 = 0;
          }
          if (cVar6 == '(') {
            iVar4 = iVar4 + 1;
            bVar1 = true;
            if (iVar3 < iVar4) {
              iVar3 = iVar4;
            }
          }
          else {
            bVar1 = true;
            iVar4 = iVar4 - (uint)(cVar6 == ')');
          }
        }
        cVar6 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar6 != '\0');
      if (bVar1) {
        *(long *)((long)auVar9._0_8_ + lVar7 * 8) = (long)iVar3;
        auVar9._8_8_ = lVar8;
        return auVar9;
      }
      goto LAB_0010121d;
    }
  }
  auVar9._0_8_ = (void *)0x0;
  lVar8 = 0;
LAB_0010121d:
  auVar10._8_8_ = lVar8;
  auVar10._0_8_ = auVar9._0_8_;
  return auVar10;
}
