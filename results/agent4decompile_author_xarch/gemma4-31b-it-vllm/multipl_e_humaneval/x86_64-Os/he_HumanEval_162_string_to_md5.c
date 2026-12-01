#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * he_HumanEval_162_string_to_md5(undefined4 *param_1,char *param_2)

{
  size_t __size;
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long in_FS_OFFSET;
  byte bVar23;
  double dVar24;
  uint local_18c;
  uint local_180 [16];
  uint local_140 [64];
  long local_40;
  
  bVar23 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != (char *)0x0) && (lVar14 = 1, *param_2 != '\0')) {
    do {
      dVar24 = sin((double)(int)lVar14);
      local_180[lVar14 + 0xf] =
           (uint)(long)((double)CONCAT44((uint)((ulong)dVar24 >> 0x20) & _UNK_00102124,
                                         SUB84(dVar24,0) & _DAT_00102120) * _DAT_00102130);
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x41);
    sVar5 = strlen(param_2);
    __size = sVar5 + 9 + (ulong)(0x77U - (int)sVar5 & 0x3f);
    pvVar6 = malloc(__size);
    if (pvVar6 != (void *)0x0) {
      __memcpy_chk(pvVar6,param_2,sVar5,__size);
      *(undefined1 *)((long)pvVar6 + sVar5) = 0x80;
      __memset_chk(sVar5 + 1 + (long)pvVar6,0,(__size - sVar5) + -9);
      iVar8 = 0;
      lVar14 = (long)pvVar6 + __size;
      do {
        bVar7 = (byte)iVar8;
        iVar8 = iVar8 + 8;
        *(char *)(lVar14 + -8) = (char)(sVar5 * 8 >> (bVar7 & 0x3f));
        lVar14 = lVar14 + 1;
      } while (iVar8 != 0x40);
      uVar19 = 0;
      local_18c = 0x67452301;
      uVar20 = 0x10325476;
      uVar21 = 0x98badcfe;
      uVar22 = 0xefcdab89;
      do {
        lVar14 = 0;
        pbVar11 = (byte *)((long)pvVar6 + uVar19);
        do {
          *(uint *)((long)local_180 + lVar14) =
               (uint)pbVar11[1] << 8 | (uint)pbVar11[2] << 0x10 | (uint)*pbVar11 |
               (uint)pbVar11[3] << 0x18;
          lVar14 = lVar14 + 4;
          pbVar11 = pbVar11 + 4;
        } while (lVar14 != 0x40);
        uVar12 = 0;
        uVar3 = local_18c;
        uVar2 = uVar20;
        uVar9 = uVar21;
        uVar4 = uVar22;
        do {
          uVar16 = uVar4;
          uVar15 = uVar9;
          uVar18 = uVar2;
          iVar8 = (int)uVar12;
          if (uVar12 < 0x10) {
            uVar10 = uVar12 & 0xffffffff;
            uVar2 = (uVar15 ^ uVar18) & uVar16 ^ uVar18;
          }
          else {
            if (uVar12 < 0x20) {
              uVar9 = iVar8 * 5 + 1;
              uVar2 = (uVar16 ^ uVar15) & uVar18 ^ uVar15;
            }
            else if (uVar12 < 0x30) {
              uVar9 = iVar8 * 3 + 5;
              uVar2 = uVar16 ^ uVar15 ^ uVar18;
            }
            else {
              uVar9 = iVar8 * 7;
              uVar2 = (~uVar18 | uVar16) ^ uVar15;
            }
            uVar10 = (ulong)(uVar9 & 0xf);
          }
          puVar17 = &DAT_00102020 + uVar12;
          uVar3 = uVar2 + local_180[uVar12 + 0x10] + local_180[uVar10] + uVar3;
          uVar12 = uVar12 + 1;
          bVar7 = (byte)*puVar17 & 0x1f;
          uVar4 = (uVar3 << bVar7 | uVar3 >> 0x20 - bVar7) + uVar16;
          uVar3 = uVar18;
          uVar2 = uVar15;
          uVar9 = uVar16;
        } while (uVar12 != 0x40);
        uVar19 = uVar19 + 0x40;
        local_18c = local_18c + uVar18;
        uVar22 = uVar22 + uVar4;
        uVar21 = uVar21 + uVar16;
        uVar20 = uVar20 + uVar15;
      } while (uVar19 < __size);
      free(pvVar6);
      pvVar6 = malloc(0x21);
      if (pvVar6 != (void *)0x0) {
        local_180[2] = uVar21;
        local_180[3] = uVar20;
        local_180[0] = local_18c;
        local_180[1] = uVar22;
        lVar14 = 0;
        do {
          uVar20 = local_180[lVar14];
          uVar19 = lVar14 * 8;
          iVar8 = 0;
          do {
            bVar23 = (byte)iVar8;
            lVar1 = (long)pvVar6 + uVar19;
            uVar12 = 0x21;
            if (0x20 < uVar19) {
              uVar12 = uVar19;
            }
            iVar8 = iVar8 + 8;
            lVar13 = uVar12 - uVar19;
            uVar19 = uVar19 + 2;
            __sprintf_chk(lVar1,2,lVar13,&DAT_00102000,uVar20 >> (bVar23 & 0x1f) & 0xff);
          } while (iVar8 != 0x20);
          lVar14 = lVar14 + 1;
        } while (lVar14 != 4);
        *(undefined1 *)((long)pvVar6 + 0x20) = 0;
        *param_1 = 4;
        *(void **)(param_1 + 6) = pvVar6;
        *(undefined8 *)(param_1 + 8) = 0x20;
        goto LAB_001014a9;
      }
    }
  }
  puVar17 = param_1;
  for (lVar14 = 0xe; lVar14 != 0; lVar14 = lVar14 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + (ulong)bVar23 * -2 + 1;
  }
LAB_001014a9:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
