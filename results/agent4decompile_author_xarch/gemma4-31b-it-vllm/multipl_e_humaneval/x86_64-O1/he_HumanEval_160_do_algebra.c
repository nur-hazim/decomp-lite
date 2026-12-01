#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_160_do_algebra(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 *local_68;
  undefined8 *local_58;
  
  uVar10 = 0;
  if (param_4 != 0) {
    __ptr = malloc(param_4 * 8);
    __ptr_00 = malloc(param_4 * 8);
    if ((__ptr == (undefined8 *)0x0) || (__ptr_00 == (void *)0x0)) {
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      if (__ptr_00 == (void *)0x0) {
        uVar10 = 0;
      }
      else {
        free(__ptr_00);
        uVar10 = 0;
      }
    }
    else {
      *__ptr = *param_3;
      if (param_2 == 0) {
        iVar2 = 0;
      }
      else {
        uVar11 = 0xffffffff;
        iVar2 = 0;
        local_68 = param_1;
        do {
          iVar6 = iVar2;
          local_58 = param_3 + 1;
          __s1 = (char *)*local_68;
          uVar10 = *local_58;
          iVar2 = FUN_00101159(__s1);
          iVar3 = strcmp(__s1,"**");
          if (-1 < (int)uVar11) {
            lVar7 = (long)iVar6;
            lVar5 = (int)uVar11 - lVar7;
            do {
              iVar6 = (int)lVar7;
              uVar4 = *(undefined8 *)((long)__ptr_00 + lVar7 * 8 + lVar5 * 8);
              iVar1 = FUN_00101159(uVar4);
              if ((iVar1 < iVar2) || ((iVar2 == iVar1 && (iVar3 == 0)))) goto LAB_001013ce;
              uVar4 = FUN_001011db(__ptr[lVar7 + -1],__ptr[lVar7],uVar4);
              __ptr[lVar7 + -1] = uVar4;
              uVar11 = uVar11 - 1;
              lVar7 = lVar7 + -1;
            } while (uVar11 != 0xffffffff);
            iVar6 = iVar6 + -1;
          }
LAB_001013ce:
          uVar11 = uVar11 + 1;
          puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)uVar11 * 8);
          *puVar9 = __s1;
          iVar2 = iVar6 + 1;
          puVar8 = __ptr + iVar2;
          *puVar8 = uVar10;
          local_68 = local_68 + 1;
          param_3 = local_58;
        } while (local_68 != param_1 + param_2);
        if (-1 < (int)uVar11) {
          do {
            uVar10 = FUN_001011db(puVar8[-1],*puVar8,*puVar9);
            puVar8[-1] = uVar10;
            puVar9 = puVar9 + -1;
            puVar8 = puVar8 + -1;
          } while (puVar8 != __ptr + (long)iVar2 + (-1 - (ulong)uVar11));
          iVar2 = iVar6 - uVar11;
        }
      }
      uVar10 = __ptr[iVar2];
      free(__ptr);
      free(__ptr_00);
    }
  }
  return uVar10;
}
