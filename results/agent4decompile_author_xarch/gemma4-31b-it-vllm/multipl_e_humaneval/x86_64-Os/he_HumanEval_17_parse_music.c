#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (param_1 != 0) {
    lVar1 = 0;
    uVar7 = 0;
LAB_00101135:
    do {
      uVar8 = uVar7;
      lVar5 = lVar1;
      cVar3 = *(char *)(param_1 + lVar5);
      if (cVar3 == '\0') goto LAB_00101172;
      lVar1 = lVar5 + 1;
      uVar7 = uVar8;
      if (cVar3 != ' ') {
        if (cVar3 == 'o') {
          uVar7 = uVar8 + 1;
        }
        else if (cVar3 != '.') goto LAB_00101135;
        if (*(char *)(param_1 + 1 + lVar5) == '|') {
          lVar1 = lVar5 + 2;
          uVar7 = uVar8 + 1;
        }
      }
    } while( true );
  }
LAB_00101125:
  pvVar6 = (void *)0x0;
  uVar8 = 0;
LAB_001011f4:
  auVar9._8_8_ = uVar8;
  auVar9._0_8_ = pvVar6;
  return auVar9;
LAB_00101172:
  if ((uVar8 != 0) && (pvVar6 = malloc(uVar8 * 8), pvVar6 != (void *)0x0)) {
    uVar7 = 0;
    lVar1 = 0;
    while ((lVar5 = lVar1, cVar3 = *(char *)(param_1 + lVar5), uVar7 < uVar8 && (cVar3 != '\0'))) {
      lVar1 = lVar5 + 1;
      if (cVar3 != ' ') {
        cVar4 = *(char *)(param_1 + 1 + lVar5);
        if (cVar3 == 'o') {
          puVar2 = (undefined8 *)((long)pvVar6 + uVar7 * 8);
          uVar7 = uVar7 + 1;
          if (cVar4 == '|') {
            *puVar2 = 2;
            lVar1 = lVar5 + 2;
          }
          else {
            *puVar2 = 4;
          }
        }
        else if ((cVar3 == '.') && (cVar4 == '|')) {
          *(undefined8 *)((long)pvVar6 + uVar7 * 8) = 1;
          uVar7 = uVar7 + 1;
          lVar1 = lVar5 + 2;
        }
      }
    }
    goto LAB_001011f4;
  }
  goto LAB_00101125;
}
