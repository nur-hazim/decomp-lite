#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(char *param_1)

{
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if (param_1 == (char *)0x0) {
    lVar9 = 0;
    pvVar3 = (void *)0x0;
  }
  else {
    cVar6 = *param_1;
    if (cVar6 == '\0') {
      pvVar3 = (void *)0x0;
      lVar9 = 0;
    }
    else {
      bVar1 = false;
      lVar9 = 0;
      pcVar5 = param_1 + 1;
      cVar2 = cVar6;
      do {
        if (cVar2 == ' ') {
          bVar1 = false;
        }
        else if (!bVar1) {
          lVar9 = lVar9 + 1;
          bVar1 = true;
        }
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      pvVar3 = (void *)0x0;
      if (lVar9 != 0) {
        pvVar3 = malloc(lVar9 * 8);
        if (pvVar3 == (void *)0x0) {
          lVar9 = 0;
        }
        else {
          iVar7 = 0;
          iVar4 = 0;
          lVar8 = 0;
          bVar1 = false;
          pcVar5 = param_1 + 1;
          do {
            if (cVar6 == ' ') {
              if (bVar1) {
                *(long *)((long)pvVar3 + lVar8 * 8) = (long)iVar7;
                lVar8 = lVar8 + 1;
                bVar1 = false;
              }
            }
            else {
              if (!bVar1) {
                iVar7 = 0;
                iVar4 = 0;
              }
              if (cVar6 == '(') {
                iVar4 = iVar4 + 1;
                if (iVar7 < iVar4) {
                  iVar7 = iVar4;
                }
                bVar1 = true;
              }
              else {
                bVar1 = true;
                if (cVar6 == ')') {
                  iVar4 = iVar4 + -1;
                  bVar1 = true;
                }
              }
            }
            cVar6 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar6 != '\0');
          if (bVar1) {
            *(long *)((long)pvVar3 + lVar8 * 8) = (long)iVar7;
          }
        }
      }
    }
  }
  auVar10._8_8_ = lVar9;
  auVar10._0_8_ = pvVar3;
  return auVar10;
}
