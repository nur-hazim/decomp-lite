#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_160_do_algebra(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *local_58;
  
  if (param_4 == 0) {
    return 0;
  }
  __ptr = malloc(param_4 * 8);
  __ptr_00 = malloc(param_4 * 8);
  if (__ptr != (undefined8 *)0x0) {
    if (__ptr_00 != (void *)0x0) {
      uVar7 = *param_3;
      *__ptr = uVar7;
      if (param_2 != 0) {
        puVar14 = param_1 + param_2;
        uVar13 = 0xffffffff;
        iVar11 = 0;
        do {
          local_58 = param_3 + 1;
          pbVar1 = (byte *)*param_1;
          uVar7 = *local_58;
          iVar3 = FUN_00101140(pbVar1);
          uVar4 = *pbVar1 - 0x2a;
          if ((uVar4 == 0) && (uVar4 = pbVar1[1] - 0x2a, uVar4 == 0)) {
            uVar4 = (uint)pbVar1[2];
          }
          iVar12 = (int)uVar13;
          if (iVar12 < 0) {
            uVar13 = (ulong)(iVar12 + 1U);
            iVar11 = iVar11 + 1;
            puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)(iVar12 + 1U) * 8);
            puVar8 = __ptr + iVar11;
          }
          else {
            puVar10 = (undefined8 *)((long)__ptr_00 + (long)iVar12 * 8);
            uVar15 = (ulong)(uint)(iVar11 - iVar12);
            puVar2 = __ptr + iVar11;
            do {
              puVar8 = puVar2;
              uVar6 = *puVar10;
              iVar12 = (int)uVar13;
              iVar11 = (int)uVar15 + iVar12;
              puVar9 = puVar10;
              iVar5 = FUN_00101140(uVar6);
              if ((iVar5 < iVar3) || ((iVar3 == iVar5 && (uVar4 == 0)))) {
                uVar13 = (ulong)(iVar12 + 1U);
                iVar11 = iVar11 + 1;
                puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)(iVar12 + 1U) * 8);
                puVar8 = __ptr + iVar11;
                goto LAB_001013ff;
              }
              uVar13 = (ulong)(iVar12 - 1);
              puVar10 = puVar10 + -1;
              uVar6 = FUN_001011d0(puVar8[-1],*puVar8,uVar6);
              puVar8[-1] = uVar6;
              puVar2 = puVar8 + -1;
            } while ((int)uVar13 != -1);
            uVar13 = 0;
          }
LAB_001013ff:
          param_1 = param_1 + 1;
          *puVar9 = pbVar1;
          *puVar8 = uVar7;
          param_3 = local_58;
        } while (puVar14 != param_1);
        iVar3 = (int)uVar13;
        if (-1 < iVar3) {
          puVar14 = (undefined8 *)((long)__ptr_00 + (long)iVar3 * 8);
          puVar8 = __ptr + (long)iVar11 + (-1 - (long)iVar3);
          puVar9 = __ptr + iVar11;
          do {
            uVar7 = *puVar14;
            puVar10 = puVar9 + -1;
            puVar14 = puVar14 + -1;
            uVar7 = FUN_001011d0(puVar9[-1],*puVar9,uVar7);
            *puVar10 = uVar7;
            puVar9 = puVar10;
          } while (puVar10 != puVar8);
        }
      }
      free(__ptr);
      free(__ptr_00);
      return uVar7;
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  return 0;
}
