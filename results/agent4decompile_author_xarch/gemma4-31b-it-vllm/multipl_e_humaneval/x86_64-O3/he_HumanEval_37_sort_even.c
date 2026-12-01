#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(long param_1,ulong param_2)

{
  long *plVar1;
  void *__ptr;
  void *__ptr_00;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (param_2 != 0) {
    __ptr = malloc(param_2 * 8);
    uVar8 = param_2 + 1 >> 1;
    __ptr_00 = malloc(uVar8 * 8);
    if (__ptr != (void *)0x0) {
      if (__ptr_00 != (void *)0x0) {
        lVar4 = 0;
        uVar2 = 0;
        do {
          if ((uVar2 & 1) == 0) {
            *(undefined8 *)((long)__ptr_00 + lVar4 * 8) = *(undefined8 *)(param_1 + uVar2 * 8);
            lVar4 = lVar4 + 1;
          }
          uVar2 = uVar2 + 1;
        } while (param_2 != uVar2);
        uVar2 = 0;
        if (1 < uVar8) {
          do {
            lVar4 = *(long *)((long)__ptr_00 + uVar2 * 8 + 8);
            iVar7 = (int)uVar2;
            uVar5 = uVar2 & 0xffffffff;
            if (iVar7 < 0) {
              plVar6 = (long *)((long)__ptr_00 + (long)(iVar7 + 1) * 8);
            }
            else {
              plVar1 = (long *)((long)__ptr_00 + (long)iVar7 * 8);
              do {
                plVar6 = plVar1;
                if (*plVar6 <= lVar4) {
                  plVar6 = (long *)((long)__ptr_00 + (long)((int)uVar5 + 1) * 8);
                  break;
                }
                uVar3 = (int)uVar5 - 1;
                uVar5 = (ulong)uVar3;
                plVar6[1] = *plVar6;
                plVar1 = plVar6 + -1;
              } while (uVar3 != 0xffffffff);
            }
            uVar2 = uVar2 + 1;
            *plVar6 = lVar4;
          } while (uVar8 - 1 != uVar2);
        }
        uVar8 = 0;
        lVar4 = 0;
        do {
          while ((uVar8 & 1) != 0) {
            *(undefined8 *)((long)__ptr + uVar8 * 8) = *(undefined8 *)(param_1 + uVar8 * 8);
            uVar8 = uVar8 + 1;
            if (param_2 == uVar8) goto LAB_00101278;
          }
          *(undefined8 *)((long)__ptr + uVar8 * 8) = *(undefined8 *)((long)__ptr_00 + lVar4 * 8);
          uVar8 = uVar8 + 1;
          lVar4 = lVar4 + 1;
        } while (param_2 != uVar8);
LAB_00101278:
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
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = __ptr;
  return auVar9;
}
