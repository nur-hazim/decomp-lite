#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * he_HumanEval_162_string_to_md5(undefined4 *param_1,char *param_2)

{
  size_t __size;
  byte bVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  size_t sVar21;
  long in_FS_OFFSET;
  double dVar22;
  uint local_1ac;
  uint local_188 [16];
  uint local_148 [66];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == (char *)0x0) {
    uVar10 = 0;
    uVar5 = 0;
    pvVar3 = (void *)0x0;
  }
  else if (*param_2 == '\0') {
    uVar10 = 0;
    pvVar3 = (void *)0x0;
    uVar5 = 0;
  }
  else {
    lVar12 = 1;
    do {
      dVar22 = sin((double)(int)lVar12);
      local_188[lVar12 + 0xf] =
           (uint)(long)((double)((ulong)dVar22 & _DAT_00102120) * _DAT_00102130);
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x41);
    sVar2 = strlen(param_2);
    __size = sVar2 + 9 + (ulong)(0x77U - (int)sVar2 & 0x3f);
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      uVar10 = 0;
      uVar5 = 0;
      pvVar3 = (void *)0x0;
    }
    else {
      __memcpy_chk(pvVar3,param_2,sVar2,__size);
      *(undefined1 *)((long)pvVar3 + sVar2) = 0x80;
      uVar19 = sVar2 + 1;
      sVar21 = __size;
      if (__size <= uVar19) {
        sVar21 = uVar19;
      }
      __memset_chk((long)pvVar3 + uVar19,0,(__size - sVar2) + -9,sVar21 - uVar19);
      lVar12 = 0;
      do {
        *(char *)((long)pvVar3 + lVar12 + (__size - 8)) =
             (char)(sVar2 * 8 >> ((char)lVar12 * '\b' & 0x3fU));
        lVar12 = lVar12 + 1;
      } while (lVar12 != 8);
      uVar19 = 0;
      uVar20 = 0x10325476;
      uVar13 = 0xefcdab89;
      uVar18 = 0x67452301;
      local_1ac = 0x98badcfe;
      do {
        pbVar11 = (byte *)((long)pvVar3 + uVar19);
        puVar7 = local_188;
        do {
          *puVar7 = (uint)pbVar11[1] << 8 | (uint)pbVar11[2] << 0x10 | (uint)*pbVar11 |
                    (uint)pbVar11[3] << 0x18;
          pbVar11 = pbVar11 + 4;
          puVar7 = puVar7 + 1;
        } while (local_188 + 0x10 != puVar7);
        iVar15 = 1;
        lVar12 = 0;
        uVar6 = local_1ac;
        uVar16 = uVar20;
        uVar9 = uVar13;
        uVar8 = uVar18;
        do {
          uVar14 = uVar9;
          uVar17 = uVar16;
          uVar16 = uVar6;
          uVar6 = (uint)lVar12;
          if ((int)uVar6 < 0x10) {
            uVar9 = (uVar16 ^ uVar17) & uVar14 ^ uVar17;
          }
          else if ((int)uVar6 < 0x20) {
            uVar9 = (uVar14 ^ uVar16) & uVar17 ^ uVar16;
            uVar6 = iVar15 % 0x10;
          }
          else if ((int)uVar6 < 0x30) {
            uVar9 = uVar14 ^ uVar16 ^ uVar17;
            uVar6 = (int)(uVar6 * 3 + 5) % 0x10;
          }
          else {
            uVar9 = (~uVar17 | uVar14) ^ uVar16;
            uVar6 = (int)(uVar6 * 7) % 0x10;
          }
          uVar8 = uVar9 + (local_188 + 0x10)[lVar12] + local_188[uVar6] + uVar8;
          bVar1 = (byte)(&DAT_00102020)[lVar12] & 0x1f;
          uVar9 = (uVar8 << bVar1 | uVar8 >> 0x20 - bVar1) + uVar14;
          lVar12 = lVar12 + 1;
          iVar15 = iVar15 + 5;
          uVar6 = uVar14;
          uVar8 = uVar17;
        } while (iVar15 != 0x141);
        uVar18 = uVar18 + uVar17;
        uVar13 = uVar13 + uVar9;
        local_1ac = local_1ac + uVar14;
        uVar20 = uVar20 + uVar16;
        uVar19 = uVar19 + 0x40;
      } while (uVar19 < __size);
      free(pvVar3);
      pvVar3 = malloc(0x21);
      if (pvVar3 == (void *)0x0) {
        uVar10 = 0;
        uVar5 = 0;
      }
      else {
        local_188[0] = uVar18;
        local_188[1] = uVar13;
        local_188[2] = local_1ac;
        local_188[3] = uVar20;
        lVar12 = 0;
        do {
          uVar13 = local_188[lVar12];
          uVar19 = lVar12 * 8;
          iVar15 = 0;
          do {
            uVar4 = 0x21;
            if (0x20 < uVar19) {
              uVar4 = uVar19;
            }
            __sprintf_chk((long)pvVar3 + uVar19,2,uVar4 - uVar19,&DAT_00102000,
                          uVar13 >> ((byte)iVar15 & 0x1f) & 0xff);
            iVar15 = iVar15 + 8;
            uVar19 = uVar19 + 2;
          } while (iVar15 != 0x20);
          lVar12 = lVar12 + 1;
        } while (lVar12 != 4);
        *(undefined1 *)((long)pvVar3 + 0x20) = 0;
        uVar10 = 4;
        uVar5 = 0x20;
      }
    }
  }
  *param_1 = uVar10;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(void **)(param_1 + 6) = pvVar3;
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
