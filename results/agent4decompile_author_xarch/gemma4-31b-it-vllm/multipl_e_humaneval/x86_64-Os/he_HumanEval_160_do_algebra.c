#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_160_do_algebra(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  if (param_4 != 0) {
    __ptr = malloc(param_4 * 8);
    __ptr_00 = malloc(param_4 * 8);
    if (__ptr != (undefined8 *)0x0) {
      if (__ptr_00 != (void *)0x0) {
        lVar10 = 0;
        iVar7 = -1;
        iVar4 = 0;
        *__ptr = *param_3;
        do {
          lVar8 = (long)iVar7;
          if (param_2 == lVar10) {
            puVar11 = __ptr + iVar4;
            while( true ) {
              puVar12 = puVar11 + -1;
              uVar6 = *puVar11;
              if ((int)lVar8 < 0) break;
              lVar10 = lVar8 * 8;
              lVar8 = lVar8 + -1;
              uVar6 = FUN_001011db(*puVar12,uVar6,*(undefined8 *)((long)__ptr_00 + lVar10));
              *puVar12 = uVar6;
              puVar11 = puVar12;
            }
            free(__ptr);
            free(__ptr_00);
            return uVar6;
          }
          __s1 = *(char **)(param_1 + lVar10 * 8);
          lVar10 = lVar10 + 1;
          uVar6 = param_3[lVar10];
          iVar2 = FUN_00101159(__s1);
          iVar3 = strcmp(__s1,"**");
          lVar9 = (long)iVar4;
          while (iVar7 = (int)lVar8, -1 < iVar7) {
            uVar5 = *(undefined8 *)((long)__ptr_00 + lVar8 * 8);
            iVar4 = FUN_00101159(uVar5);
            if (iVar4 < iVar2) break;
            lVar8 = lVar8 + -1;
            lVar1 = lVar9 + -1;
            if ((iVar2 == iVar4) && (iVar3 == 0)) break;
            uVar5 = FUN_001011db(__ptr[lVar1],__ptr[lVar9],uVar5);
            __ptr[lVar1] = uVar5;
            lVar9 = lVar1;
          }
          iVar7 = iVar7 + 1;
          *(char **)((long)__ptr_00 + (long)iVar7 * 8) = __s1;
          iVar4 = (int)lVar9 + 1;
          __ptr[iVar4] = uVar6;
        } while( true );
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
