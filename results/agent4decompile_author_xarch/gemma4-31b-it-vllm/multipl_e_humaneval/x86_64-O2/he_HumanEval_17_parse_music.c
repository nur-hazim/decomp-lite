#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(char *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  if (param_1 != (char *)0x0) {
    cVar7 = *param_1;
    uVar9 = 0;
    lVar5 = 0;
    cVar3 = cVar7;
    if (cVar7 != '\0') {
      do {
        while( true ) {
          cVar2 = param_1[lVar5 + 1];
          uVar8 = uVar9;
          if (cVar3 == ' ') break;
          if (cVar3 == 'o') {
            uVar8 = uVar9 + 1;
            if (cVar2 != '|') break;
            cVar3 = param_1[lVar5 + 2];
          }
          else {
            if ((cVar3 != '.') || (cVar2 != '|')) break;
            cVar3 = param_1[lVar5 + 2];
          }
          uVar9 = uVar9 + 1;
          lVar5 = lVar5 + 2;
          if (cVar3 == '\0') goto LAB_00101190;
        }
        uVar9 = uVar8;
        lVar5 = lVar5 + 1;
        cVar3 = cVar2;
      } while (cVar2 != '\0');
LAB_00101190:
      if ((uVar9 != 0) && (pvVar4 = malloc(uVar9 * 8), pvVar4 != (void *)0x0)) {
        uVar8 = 0;
        lVar5 = 0;
        do {
          cVar3 = param_1[lVar5 + 1];
          lVar6 = lVar5 + 1;
          if (cVar7 != ' ') {
            if (cVar7 == 'o') {
              puVar1 = (undefined8 *)((long)pvVar4 + uVar8 * 8);
              uVar8 = uVar8 + 1;
              if (cVar3 == '|') {
                lVar6 = lVar5 + 2;
                *puVar1 = 2;
                cVar3 = param_1[lVar6];
              }
              else {
                *puVar1 = 4;
              }
            }
            else if ((cVar7 == '.') && (cVar3 == '|')) {
              lVar6 = lVar5 + 2;
              *(undefined8 *)((long)pvVar4 + uVar8 * 8) = 1;
              uVar8 = uVar8 + 1;
              cVar3 = param_1[lVar6];
            }
          }
          cVar7 = cVar3;
        } while ((uVar8 < uVar9) && (lVar5 = lVar6, cVar7 != '\0'));
        goto LAB_00101225;
      }
    }
  }
  pvVar4 = (void *)0x0;
  uVar9 = 0;
LAB_00101225:
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = pvVar4;
  return auVar10;
}
