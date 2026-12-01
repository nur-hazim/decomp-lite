#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(char *param_1)

{
  char cVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if (param_1 == (char *)0x0) {
    uVar7 = 0;
    pvVar2 = (void *)0x0;
  }
  else {
    cVar6 = *param_1;
    if (cVar6 == '\0') {
      pvVar2 = (void *)0x0;
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      lVar5 = 0;
      cVar1 = cVar6;
      do {
        if (cVar1 == ' ') {
          lVar4 = lVar5 + 1;
        }
        else if (cVar1 == 'o') {
          uVar7 = uVar7 + 1;
          lVar4 = lVar5 + 1;
          if (param_1[lVar5 + 1] == '|') {
            lVar4 = lVar5 + 2;
          }
        }
        else if (cVar1 == '.') {
          lVar4 = lVar5 + 1;
          if (param_1[lVar5 + 1] == '|') {
            uVar7 = uVar7 + 1;
            lVar4 = lVar5 + 2;
          }
        }
        else {
          lVar4 = lVar5 + 1;
        }
        cVar1 = param_1[lVar4];
        lVar5 = lVar4;
      } while (cVar1 != '\0');
      pvVar2 = (void *)0x0;
      if (uVar7 != 0) {
        pvVar2 = malloc(uVar7 * 8);
        if (pvVar2 == (void *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar3 = 0;
          lVar5 = 0;
          do {
            if (cVar6 == ' ') {
              lVar4 = lVar5 + 1;
            }
            else if (cVar6 == 'o') {
              lVar4 = lVar5 + 1;
              if (param_1[lVar5 + 1] == '|') {
                *(undefined8 *)((long)pvVar2 + uVar3 * 8) = 2;
                lVar4 = lVar5 + 2;
                uVar3 = uVar3 + 1;
              }
              else {
                *(undefined8 *)((long)pvVar2 + uVar3 * 8) = 4;
                uVar3 = uVar3 + 1;
              }
            }
            else if (cVar6 == '.') {
              lVar4 = lVar5 + 1;
              if (param_1[lVar5 + 1] == '|') {
                *(undefined8 *)((long)pvVar2 + uVar3 * 8) = 1;
                lVar4 = lVar5 + 2;
                uVar3 = uVar3 + 1;
              }
            }
            else {
              lVar4 = lVar5 + 1;
            }
            cVar6 = param_1[lVar4];
          } while ((uVar3 < uVar7) && (lVar5 = lVar4, cVar6 != '\0'));
        }
      }
    }
  }
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = pvVar2;
  return auVar8;
}
