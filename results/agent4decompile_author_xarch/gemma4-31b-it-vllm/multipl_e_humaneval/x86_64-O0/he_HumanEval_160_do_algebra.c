#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_160_do_algebra(long param_1,ulong param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar6;
  long lVar7;
  int local_90;
  int local_8c;
  ulong local_80;
  
  if (param_4 == 0) {
    uVar5 = 0;
  }
  else {
    __ptr = malloc(param_4 << 3);
    __ptr_00 = malloc(param_4 << 3);
    if ((__ptr == (undefined8 *)0x0) || (__ptr_00 == (void *)0x0)) {
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      uVar5 = 0;
    }
    else {
      local_8c = -1;
      local_90 = 0;
      *__ptr = *param_3;
      for (local_80 = 0; local_80 < param_2; local_80 = local_80 + 1) {
        uVar5 = *(undefined8 *)(param_1 + local_80 * 8);
        uVar1 = param_3[local_80 + 1];
        iVar3 = FUN_00101159(uVar5);
        cVar2 = FUN_00101207(uVar5);
        for (; -1 < local_8c; local_8c = local_8c + -1) {
          uVar6 = *(undefined8 *)((long)__ptr_00 + (long)local_8c * 8);
          iVar4 = FUN_00101159(uVar6);
          if ((iVar4 < iVar3) || ((iVar4 == iVar3 && (cVar2 != '\0')))) break;
          iVar4 = local_90 + -1;
          lVar7 = (long)local_90;
          local_90 = local_90 + -1;
          uVar6 = FUN_00101234(__ptr[iVar4],__ptr[lVar7],uVar6);
          __ptr[local_90] = uVar6;
        }
        local_8c = local_8c + 1;
        *(undefined8 *)((long)local_8c * 8 + (long)__ptr_00) = uVar5;
        local_90 = local_90 + 1;
        __ptr[local_90] = uVar1;
      }
      while (-1 < local_8c) {
        iVar3 = local_90 + -1;
        lVar7 = (long)local_90;
        local_90 = local_90 + -1;
        uVar5 = FUN_00101234(__ptr[iVar3],__ptr[lVar7],
                             *(undefined8 *)((long)__ptr_00 + (long)local_8c * 8));
        __ptr[local_90] = uVar5;
        local_8c = local_8c + -1;
      }
      uVar5 = __ptr[local_90];
      free(__ptr);
      free(__ptr_00);
    }
  }
  return uVar5;
}
