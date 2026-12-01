#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * he_HumanEval_111_histogram(undefined8 *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  long in_FS_OFFSET;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long local_b0;
  uint local_a8 [26];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 != (char *)0x0) {
    puVar9 = local_a8;
    for (lVar7 = 0xd; lVar7 != 0; lVar7 = lVar7 + -1) {
      puVar9[0] = 0;
      puVar9[1] = 0;
      puVar9 = puVar9 + 2;
    }
    iVar3 = (int)*param_2;
    if (*param_2 != '\0') {
      pcVar6 = param_2 + 1;
      do {
        while (0x19 < (byte)((char)iVar3 + 0x9fU)) {
          cVar1 = *pcVar6;
          iVar3 = (int)cVar1;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\0') goto LAB_001011ba;
        }
        local_a8[iVar3 + -0x61] = local_a8[iVar3 + -0x61] + 1;
        cVar1 = *pcVar6;
        iVar3 = (int)cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
LAB_001011ba:
    uVar2 = local_a8[0x18];
    if ((int)local_a8[0x18] < (int)local_a8[0x19]) {
      uVar2 = local_a8[0x19];
    }
    uVar10 = ~-(uint)((int)local_a8[0xc] < (int)local_a8[8]) & local_a8[0xc] |
             local_a8[8] & -(uint)((int)local_a8[0xc] < (int)local_a8[8]);
    uVar11 = ~-(uint)((int)local_a8[0xd] < (int)local_a8[9]) & local_a8[0xd] |
             local_a8[9] & -(uint)((int)local_a8[0xd] < (int)local_a8[9]);
    uVar12 = ~-(uint)((int)local_a8[0xe] < (int)local_a8[10]) & local_a8[0xe] |
             local_a8[10] & -(uint)((int)local_a8[0xe] < (int)local_a8[10]);
    uVar13 = ~-(uint)((int)local_a8[0xf] < (int)local_a8[0xb]) & local_a8[0xf] |
             local_a8[0xb] & -(uint)((int)local_a8[0xf] < (int)local_a8[0xb]);
    uVar18 = ~-(uint)((int)local_a8[4] < (int)local_a8[0]) & local_a8[4] |
             local_a8[0] & -(uint)((int)local_a8[4] < (int)local_a8[0]);
    uVar19 = ~-(uint)((int)local_a8[5] < (int)local_a8[1]) & local_a8[5] |
             local_a8[1] & -(uint)((int)local_a8[5] < (int)local_a8[1]);
    uVar20 = ~-(uint)((int)local_a8[6] < (int)local_a8[2]) & local_a8[6] |
             local_a8[2] & -(uint)((int)local_a8[6] < (int)local_a8[2]);
    uVar21 = ~-(uint)((int)local_a8[7] < (int)local_a8[3]) & local_a8[7] |
             local_a8[3] & -(uint)((int)local_a8[7] < (int)local_a8[3]);
    uVar14 = -(uint)((int)uVar18 < (int)uVar10);
    uVar15 = -(uint)((int)uVar19 < (int)uVar11);
    uVar16 = -(uint)((int)uVar20 < (int)uVar12);
    uVar17 = -(uint)((int)uVar21 < (int)uVar13);
    uVar14 = ~uVar14 & uVar18 | uVar10 & uVar14;
    uVar15 = ~uVar15 & uVar19 | uVar11 & uVar15;
    uVar16 = ~uVar16 & uVar20 | uVar12 & uVar16;
    uVar17 = ~uVar17 & uVar21 | uVar13 & uVar17;
    uVar10 = ~-(uint)((int)local_a8[0x10] < (int)local_a8[0x14]) & local_a8[0x10] |
             local_a8[0x14] & -(uint)((int)local_a8[0x10] < (int)local_a8[0x14]);
    uVar11 = ~-(uint)((int)local_a8[0x11] < (int)local_a8[0x15]) & local_a8[0x11] |
             local_a8[0x15] & -(uint)((int)local_a8[0x11] < (int)local_a8[0x15]);
    uVar12 = ~-(uint)((int)local_a8[0x12] < (int)local_a8[0x16]) & local_a8[0x12] |
             local_a8[0x16] & -(uint)((int)local_a8[0x12] < (int)local_a8[0x16]);
    uVar13 = ~-(uint)((int)local_a8[0x13] < (int)local_a8[0x17]) & local_a8[0x13] |
             local_a8[0x17] & -(uint)((int)local_a8[0x13] < (int)local_a8[0x17]);
    uVar10 = uVar10 & -(uint)(0 < (int)uVar10);
    uVar11 = uVar11 & -(uint)(0 < (int)uVar11);
    uVar12 = uVar12 & -(uint)(0 < (int)uVar12);
    uVar13 = uVar13 & -(uint)(0 < (int)uVar13);
    uVar18 = -(uint)((int)uVar10 < (int)uVar14);
    uVar19 = -(uint)((int)uVar11 < (int)uVar15);
    uVar20 = -(uint)((int)uVar12 < (int)uVar16);
    uVar21 = -(uint)((int)uVar13 < (int)uVar17);
    uVar10 = ~uVar18 & uVar10 | uVar14 & uVar18;
    uVar11 = ~uVar19 & uVar11 | uVar15 & uVar19;
    uVar12 = ~uVar20 & uVar12 | uVar16 & uVar20;
    uVar13 = ~uVar21 & uVar13 | uVar17 & uVar21;
    uVar14 = -(uint)((int)uVar10 < (int)uVar12);
    uVar15 = -(uint)((int)uVar11 < (int)uVar13);
    uVar12 = ~uVar14 & uVar10 | uVar12 & uVar14;
    uVar11 = ~uVar15 & uVar11 | uVar13 & uVar15;
    uVar10 = -(uint)((int)uVar12 < (int)uVar11);
    uVar10 = ~uVar10 & uVar12 | uVar11 & uVar10;
    if ((int)uVar10 <= (int)uVar2) {
      uVar10 = uVar2;
    }
    if (uVar10 != 0) {
      local_b0 = (long)(int)((-(uint)(local_a8[2] == uVar10) & _UNK_00102008) +
                             (uint)(local_a8[6] == uVar10) + (uint)(local_a8[10] == uVar10) +
                             (uint)(local_a8[0xe] == uVar10) + (uint)(local_a8[0x12] == uVar10) +
                             (uint)(uVar10 == local_a8[0x16]) +
                             (-(uint)(local_a8[0] == uVar10) & _DAT_00102000) +
                             (uint)(local_a8[4] == uVar10) + (uint)(local_a8[8] == uVar10) +
                             (uint)(local_a8[0xc] == uVar10) + (uint)(local_a8[0x10] == uVar10) +
                             (uint)(uVar10 == local_a8[0x14]) + (uint)(local_a8[0x18] == uVar10) +
                            (-(uint)(local_a8[3] == uVar10) & _UNK_0010200c) +
                            (uint)(local_a8[7] == uVar10) + (uint)(local_a8[0xb] == uVar10) +
                            (uint)(local_a8[0xf] == uVar10) + (uint)(local_a8[0x13] == uVar10) +
                            (uint)(uVar10 == local_a8[0x17]) +
                            (-(uint)(local_a8[1] == uVar10) & _UNK_00102004) +
                            (uint)(local_a8[5] == uVar10) + (uint)(local_a8[9] == uVar10) +
                            (uint)(local_a8[0xd] == uVar10) + (uint)(local_a8[0x11] == uVar10) +
                            (uint)(uVar10 == local_a8[0x15]) + (uint)(local_a8[0x19] == uVar10));
      iVar3 = 0;
      pvVar4 = malloc(local_b0 * 8);
      lVar7 = 0;
      pvVar5 = malloc(local_b0 * 8);
      do {
        while (local_a8[lVar7] != uVar10) {
          lVar7 = lVar7 + 1;
          if (lVar7 == 0x1a) goto LAB_001013d8;
        }
        pcVar6 = malloc(2);
        cVar1 = (char)lVar7;
        lVar7 = lVar7 + 1;
        *pcVar6 = cVar1 + 'a';
        lVar8 = (long)iVar3;
        iVar3 = iVar3 + 1;
        pcVar6[1] = '\0';
        *(char **)((long)pvVar4 + lVar8 * 8) = pcVar6;
        *(long *)((long)pvVar5 + lVar8 * 8) = (long)(int)uVar10;
      } while (lVar7 != 0x1a);
      goto LAB_001013d8;
    }
  }
  local_b0 = 0;
  pvVar4 = (void *)0x0;
  pvVar5 = (void *)0x0;
LAB_001013d8:
  *param_1 = pvVar4;
  param_1[1] = pvVar5;
  param_1[2] = local_b0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
