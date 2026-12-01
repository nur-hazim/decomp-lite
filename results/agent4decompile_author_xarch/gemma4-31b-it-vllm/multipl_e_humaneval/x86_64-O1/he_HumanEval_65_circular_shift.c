#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_65_circular_shift(ulong param_1,long param_2)

{
  char cVar1;
  undefined1 *__ptr;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  size_t __size;
  long in_FS_OFFSET;
  bool bVar13;
  char local_68 [40];
  long local_40;
  
  pcVar11 = local_68;
  pcVar10 = local_68;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar8 = -param_1;
  if ((long)-param_1 < 0) {
    uVar8 = param_1;
  }
  if (uVar8 == 0) {
    local_68[0] = '0';
    iVar12 = 1;
LAB_0010119b:
    __size = (size_t)(iVar12 + 1);
    __ptr = malloc(__size);
LAB_001011ae:
    lVar9 = 0;
    do {
      lVar5 = lVar9;
      __ptr[lVar5] = local_68[lVar5];
      lVar9 = lVar5 + 1;
    } while (lVar9 != iVar12);
    __ptr[lVar9] = 0;
    puVar2 = malloc(__size);
    if (param_2 <= iVar12) {
      uVar8 = param_2 % (long)iVar12;
      iVar6 = (int)uVar8;
      if (iVar6 < 1) {
        iVar12 = iVar12 - iVar6;
LAB_00101345:
        lVar5 = 0;
        do {
          puVar2[lVar5 + iVar6] = __ptr[lVar5];
          lVar5 = lVar5 + 1;
        } while (lVar5 != iVar12);
      }
      else {
        uVar4 = 0;
        do {
          puVar2[uVar4] = __ptr[uVar4 + ((long)iVar12 - (long)iVar6)];
          uVar4 = uVar4 + 1;
        } while (uVar4 != (uVar8 & 0xffffffff));
LAB_0010133d:
        iVar12 = iVar12 - iVar6;
        if (0 < iVar12) goto LAB_00101345;
      }
      puVar2[lVar9] = 0;
      goto LAB_0010120d;
    }
    puVar3 = __ptr + lVar5;
    puVar7 = puVar2;
    do {
      *puVar7 = *puVar3;
      puVar7 = puVar7 + 1;
      bVar13 = puVar3 != __ptr;
      puVar3 = puVar3 + -1;
    } while (bVar13);
  }
  else {
    iVar12 = 0;
    do {
      iVar6 = iVar12;
      iVar12 = iVar6 + 1;
      *pcVar11 = (char)uVar8 + (char)(uVar8 / 10) * -10 + '0';
      pcVar11 = pcVar11 + 1;
      bVar13 = 9 < uVar8;
      uVar8 = uVar8 / 10;
    } while (bVar13);
    if (1 < iVar12) {
      pcVar11 = local_68 + iVar6;
      iVar6 = 0;
      do {
        cVar1 = *pcVar10;
        *pcVar10 = *pcVar11;
        *pcVar11 = cVar1;
        iVar6 = iVar6 + 1;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + -1;
      } while (iVar6 < iVar12 / 2);
      goto LAB_0010119b;
    }
    __size = (size_t)(iVar6 + 2);
    __ptr = malloc(__size);
    if (0 < iVar12) goto LAB_001011ae;
    lVar9 = (long)iVar12;
    __ptr[lVar9] = 0;
    puVar2 = malloc(__size);
    if (param_2 <= lVar9) {
      iVar6 = (int)(param_2 % lVar9);
      goto LAB_0010133d;
    }
  }
  puVar2[lVar9] = 0;
LAB_0010120d:
  free(__ptr);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
