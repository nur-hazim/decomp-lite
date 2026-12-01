#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  void *__ptr;
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  void *__ptr_00;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  __ptr_00 = (void *)0x0;
  if (param_2 != 0) {
    __ptr_00 = malloc(param_2 * 8);
    uVar7 = param_2 + 1 >> 1;
    __ptr = malloc(uVar7 * 8);
    if ((__ptr_00 == (void *)0x0) || (__ptr == (void *)0x0)) {
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      __ptr_00 = (void *)0x0;
      param_2 = 0;
    }
    else {
      lVar3 = 0;
      uVar1 = 0;
      do {
        if ((uVar1 & 1) == 0) {
          *(undefined8 *)((long)__ptr + lVar3 * 8) = *(undefined8 *)(param_1 + uVar1 * 8);
          lVar3 = lVar3 + 1;
        }
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
      if (3 < param_2 + 1) {
        uVar1 = 0;
        do {
          lVar3 = *(long *)((long)__ptr + uVar1 * 8 + 8);
          iVar5 = (int)uVar1;
          uVar6 = uVar1 & 0xffffffff;
          if (-1 < iVar5) {
            plVar2 = (long *)((long)__ptr + (long)iVar5 * 8);
            do {
              iVar5 = (int)uVar6;
              if (*plVar2 <= lVar3) goto LAB_00101207;
              plVar2[1] = *plVar2;
              uVar6 = (ulong)(iVar5 - 1U);
              plVar2 = plVar2 + -1;
            } while (iVar5 - 1U != 0xffffffff);
            iVar5 = -1;
          }
LAB_00101207:
          *(long *)((long)__ptr + (long)(iVar5 + 1) * 8) = lVar3;
          uVar6 = uVar1 + 2;
          uVar1 = uVar1 + 1;
        } while (uVar6 < uVar7);
      }
      lVar3 = 0;
      uVar7 = 0;
      do {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)((long)__ptr + lVar3 * 8);
          lVar3 = lVar3 + 1;
        }
        else {
          uVar4 = *(undefined8 *)(param_1 + uVar7 * 8);
        }
        *(undefined8 *)((long)__ptr_00 + uVar7 * 8) = uVar4;
        uVar7 = uVar7 + 1;
      } while (param_2 != uVar7);
      free(__ptr);
    }
  }
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = __ptr_00;
  return auVar8;
}
