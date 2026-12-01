#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  long *plVar7;
  int *piVar8;
  long *__ptr;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (long *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      if (param_2 == 1) {
        plVar11 = malloc(8);
        if (plVar11 == (long *)0x0) goto LAB_00101399;
        lVar15 = 1;
        *plVar11 = *__ptr;
      }
      else {
        plVar11 = __ptr + 1;
        lVar15 = 0;
        do {
          lVar16 = *plVar11;
          plVar9 = plVar11;
          lVar13 = lVar15;
          do {
            if (plVar9[-1] <= lVar16) {
              *plVar9 = lVar16;
              goto joined_r0x0010121f;
            }
            lVar13 = lVar13 + -1;
            *plVar9 = plVar9[-1];
            plVar9 = plVar9 + -1;
          } while (lVar13 != -1);
          *__ptr = lVar16;
joined_r0x0010121f:
          lVar15 = lVar15 + 1;
          plVar11 = plVar11 + 1;
        } while (plVar11 != __ptr + param_2);
        uVar10 = param_2 - 1;
        if (param_2 == 2) {
          uVar10 = 1;
          lVar15 = 1;
LAB_0010128f:
          if (__ptr[uVar10 - 1] != __ptr[uVar10]) {
            lVar15 = lVar15 + 1;
          }
        }
        else {
          lVar15 = 0;
          lVar16 = 0;
          plVar11 = __ptr;
          do {
            plVar9 = plVar11 + 1;
            piVar3 = (int *)((long)plVar11 + 0xc);
            plVar4 = plVar11 + 2;
            piVar5 = (int *)((long)plVar11 + 0x14);
            lVar13 = *plVar11;
            piVar6 = (int *)((long)plVar11 + 4);
            plVar7 = plVar11 + 1;
            piVar8 = (int *)((long)plVar11 + 0xc);
            plVar11 = plVar11 + 2;
            auVar14._0_4_ = -(uint)((int)*plVar9 != (int)lVar13);
            auVar14._4_4_ = -(uint)(*piVar3 != *piVar6);
            auVar14._8_4_ = -(uint)((int)*plVar4 != (int)*plVar7);
            auVar14._12_4_ = -(uint)(*piVar5 != *piVar8);
            auVar2._4_4_ = auVar14._0_4_;
            auVar2._0_4_ = auVar14._4_4_;
            auVar2._8_4_ = auVar14._12_4_;
            auVar2._12_4_ = auVar14._8_4_;
            lVar15 = lVar15 - SUB168(auVar14 | auVar2,0);
            lVar16 = lVar16 - SUB168(auVar14 | auVar2,8);
          } while (__ptr + (uVar10 & 0xfffffffffffffffe) != plVar11);
          lVar15 = lVar15 + lVar16 + 1;
          if ((uVar10 & 1) != 0) {
            uVar10 = uVar10 | 1;
            goto LAB_0010128f;
          }
        }
        plVar11 = malloc(lVar15 * 8);
        if (plVar11 == (long *)0x0) {
LAB_00101399:
          free(__ptr);
          goto LAB_00101173;
        }
        lVar16 = *__ptr;
        *plVar11 = lVar16;
        if (param_2 < 4) {
          uVar10 = 1;
          lVar13 = 1;
        }
        else {
          uVar12 = 1;
          lVar13 = 1;
          uVar10 = (param_2 - 4 & 0xfffffffffffffffe) + 3;
          do {
            lVar1 = __ptr[uVar12];
            if (lVar1 != lVar16) {
              plVar11[lVar13] = lVar1;
              lVar13 = lVar13 + 1;
            }
            lVar16 = __ptr[uVar12 + 1];
            if (lVar1 != lVar16) {
              plVar11[lVar13] = lVar16;
              lVar13 = lVar13 + 1;
            }
            uVar12 = uVar12 + 2;
          } while (uVar10 != uVar12);
        }
        do {
          if (__ptr[uVar10] != __ptr[uVar10 - 1]) {
            plVar11[lVar13] = __ptr[uVar10];
            lVar13 = lVar13 + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < param_2);
      }
      free(__ptr);
      goto LAB_00101179;
    }
  }
LAB_00101173:
  plVar11 = (long *)0x0;
  lVar15 = 0;
LAB_00101179:
  auVar17._8_8_ = lVar15;
  auVar17._0_8_ = plVar11;
  return auVar17;
}
