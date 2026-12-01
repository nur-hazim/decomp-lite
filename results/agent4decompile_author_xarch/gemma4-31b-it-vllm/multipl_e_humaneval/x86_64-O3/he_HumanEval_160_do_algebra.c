#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_160_do_algebra(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  byte bVar17;
  byte bVar18;
  
  if (param_4 != 0) {
    __ptr = malloc(param_4 * 8);
    __ptr_00 = malloc(param_4 * 8);
    if (__ptr != (undefined8 *)0x0) {
      if (__ptr_00 != (void *)0x0) {
        uVar7 = *param_3;
        *__ptr = uVar7;
        if (param_2 != 0) {
          puVar13 = param_1 + param_2;
          uVar12 = 0xffffffff;
          iVar15 = 0;
          do {
            param_3 = param_3 + 1;
            pbVar2 = (byte *)*param_1;
            uVar7 = *param_3;
            uVar4 = *pbVar2 - 0x2a;
            iVar11 = (int)uVar12;
            if ((uVar4 == 0) && (uVar4 = pbVar2[1] - 0x2a, uVar4 == 0)) {
              uVar4 = (uint)pbVar2[2];
              bVar18 = 3;
              if (pbVar2[2] != 0) goto LAB_001014a8;
LAB_001012e8:
              if (-1 < iVar11) goto LAB_001012f7;
LAB_0010151f:
              uVar12 = (ulong)(iVar11 + 1U);
              iVar15 = iVar15 + 1;
              puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)(iVar11 + 1U) * 8);
              puVar8 = __ptr + iVar15;
            }
            else {
LAB_001014a8:
              bVar17 = *pbVar2;
              if ((((bVar17 == 0x2a) && (bVar18 = 2, pbVar2[1] == 0)) ||
                  ((*pbVar2 == 0x2f && ((pbVar2[1] == 0x2f && (bVar18 = 2, pbVar2[2] == 0)))))) ||
                 ((bVar17 == 0x2b && (bVar18 = 1, pbVar2[1] == 0)))) goto LAB_001012e8;
              uVar5 = bVar17 - 0x2d;
              if (uVar5 == 0) {
                uVar5 = (uint)pbVar2[1];
              }
              bVar18 = uVar5 == 0;
              if (iVar11 < 0) goto LAB_0010151f;
LAB_001012f7:
              uVar16 = (ulong)(uint)(iVar15 - iVar11);
              puVar10 = __ptr + iVar15;
              puVar14 = (undefined8 *)((long)__ptr_00 + (long)iVar11 * 8);
              do {
                puVar9 = puVar14;
                puVar8 = puVar10;
                pbVar3 = (byte *)*puVar9;
                iVar11 = (int)uVar12;
                iVar15 = (int)uVar16 + iVar11;
                if (((*pbVar3 != 0x2a) || (pbVar3[1] != 0x2a)) || (bVar17 = 3, pbVar3[2] != 0)) {
                  bVar1 = *pbVar3;
                  if ((((bVar1 != 0x2a) || (bVar17 = 2, pbVar3[1] != 0)) &&
                      ((*pbVar3 != 0x2f || ((pbVar3[1] != 0x2f || (bVar17 = 2, pbVar3[2] != 0))))))
                     && ((bVar1 != 0x2b || (bVar17 = 1, pbVar3[1] != 0)))) {
                    uVar5 = bVar1 - 0x2d;
                    if (uVar5 == 0) {
                      uVar5 = (uint)pbVar3[1];
                    }
                    bVar17 = uVar5 == 0;
                  }
                  if (bVar18 <= bVar17) goto LAB_00101331;
LAB_001013b8:
                  uVar12 = (ulong)(iVar11 + 1U);
                  iVar15 = iVar15 + 1;
                  puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)(iVar11 + 1U) * 8);
                  puVar8 = __ptr + iVar15;
                  goto LAB_001013df;
                }
LAB_00101331:
                if ((bVar17 == bVar18) && (uVar4 == 0)) goto LAB_001013b8;
                uVar12 = (ulong)(iVar11 - 1);
                puVar14 = puVar9 + -1;
                uVar6 = FUN_00101140(puVar8[-1],*puVar8);
                puVar8[-1] = uVar6;
                puVar10 = puVar8 + -1;
              } while ((int)uVar12 != -1);
              uVar12 = 0;
            }
LAB_001013df:
            param_1 = param_1 + 1;
            *puVar8 = uVar7;
            *puVar9 = pbVar2;
          } while (param_1 != puVar13);
          iVar11 = (int)uVar12;
          if (-1 < iVar11) {
            puVar13 = (undefined8 *)((long)__ptr_00 + (long)iVar11 * 8);
            puVar8 = __ptr + (long)iVar15 + (-1 - (long)iVar11);
            puVar9 = __ptr + iVar15;
            do {
              uVar7 = *puVar13;
              puVar10 = puVar9 + -1;
              puVar13 = puVar13 + -1;
              uVar7 = FUN_00101140(puVar9[-1],*puVar9,uVar7);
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
  }
  return 0;
}
