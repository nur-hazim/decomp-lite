#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(long param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  void *__ptr_00;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  if (param_2 != 0) {
    __ptr = malloc(param_2 * 8);
    uVar9 = param_2 + 1 >> 1;
    __ptr_00 = malloc(uVar9 * 8);
    if (__ptr != (void *)0x0) {
      if (__ptr_00 != (void *)0x0) {
        lVar5 = 0;
        uVar3 = 0;
        do {
          if ((uVar3 & 1) == 0) {
            *(undefined8 *)((long)__ptr_00 + lVar5 * 8) = *(undefined8 *)(param_1 + uVar3 * 8);
            lVar5 = lVar5 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (param_2 != uVar3);
        uVar3 = 0;
        if (1 < uVar9) {
          do {
            lVar5 = *(long *)((long)__ptr_00 + uVar3 * 8 + 8);
            iVar8 = (int)uVar3;
            uVar6 = uVar3 & 0xffffffff;
            if (iVar8 < 0) {
              plVar7 = (long *)((long)__ptr_00 + (long)(iVar8 + 1) * 8);
            }
            else {
              plVar2 = (long *)((long)__ptr_00 + (long)iVar8 * 8);
              do {
                plVar7 = plVar2;
                if (*plVar7 <= lVar5) {
                  plVar7 = (long *)((long)__ptr_00 + (long)((int)uVar6 + 1) * 8);
                  break;
                }
                uVar4 = (int)uVar6 - 1;
                uVar6 = (ulong)uVar4;
                plVar7[1] = *plVar7;
                plVar2 = plVar7 + -1;
              } while (uVar4 != 0xffffffff);
            }
            uVar3 = uVar3 + 1;
            *plVar7 = lVar5;
          } while (uVar9 - 1 != uVar3);
        }
        lVar5 = 0;
        uVar9 = 0;
        do {
          while ((uVar9 & 1) == 0) {
            lVar1 = lVar5 * 8;
            lVar5 = lVar5 + 1;
            *(undefined8 *)((long)__ptr + uVar9 * 8) = *(undefined8 *)((long)__ptr_00 + lVar1);
            uVar9 = uVar9 + 1;
            if (param_2 == uVar9) goto LAB_0010127c;
          }
          *(undefined8 *)((long)__ptr + uVar9 * 8) = *(undefined8 *)(param_1 + uVar9 * 8);
          uVar9 = uVar9 + 1;
        } while (param_2 != uVar9);
LAB_0010127c:
        free(__ptr_00);
        goto LAB_0010115c;
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  __ptr = (void *)0x0;
  param_2 = 0;
LAB_0010115c:
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = __ptr;
  return auVar10;
}
