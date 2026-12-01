#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(char *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  if (param_1 != (char *)0x0) {
    bVar2 = false;
    lVar7 = 0;
    for (pcVar3 = param_1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == ' ') {
        bVar2 = false;
      }
      else if (!bVar2) {
        lVar7 = lVar7 + 1;
        bVar2 = true;
      }
    }
    if ((lVar7 != 0) && (pvVar4 = malloc(lVar7 * 8), pvVar4 != (void *)0x0)) {
      iVar6 = 0;
      iVar5 = 0;
      lVar8 = 0;
      bVar2 = false;
      for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
        if (cVar1 == ' ') {
          if (bVar2) {
            *(long *)((long)pvVar4 + lVar8 * 8) = (long)iVar6;
            lVar8 = lVar8 + 1;
            bVar2 = false;
          }
        }
        else {
          if (!bVar2) {
            iVar6 = 0;
            iVar5 = 0;
          }
          if (cVar1 == '(') {
            iVar5 = iVar5 + 1;
            bVar2 = true;
            if (iVar6 < iVar5) {
              iVar6 = iVar5;
            }
          }
          else {
            bVar2 = true;
            if (cVar1 == ')') {
              iVar5 = iVar5 + -1;
            }
          }
        }
      }
      if (bVar2) {
        *(long *)((long)pvVar4 + lVar8 * 8) = (long)iVar6;
      }
      goto LAB_001011ce;
    }
  }
  pvVar4 = (void *)0x0;
  lVar7 = 0;
LAB_001011ce:
  auVar9._8_8_ = lVar7;
  auVar9._0_8_ = pvVar4;
  return auVar9;
}
