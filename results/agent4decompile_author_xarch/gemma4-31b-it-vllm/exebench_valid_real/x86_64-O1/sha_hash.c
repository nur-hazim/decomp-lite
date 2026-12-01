#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t undefined8;

void __stack_chk_fail(void);

undefined8 sha_hash(long param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uint_fs_offset_28;
  uint local_188 [80];
  uint auStack_48 [2];
  long local_40;
  
  local_40 = (long)uint_fs_offset_28; 
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  lVar13 = 0;
  do {
    uVar6 = *(uint *)(param_1 + lVar13);
    *(uint *)((long)local_188 + lVar13) =
         (uint)((int)uVar6 >> 8 & 0xff00U) | (uVar6 << 0x18) | (uVar6 >> 0x18) | ((uVar6 & 0xff00) << 8);
    lVar13 = lVar13 + 4;
  } while (lVar13 != 0x40);
  puVar11 = local_188;
  puVar10 = puVar11;
  do {
    uVar6 = puVar10[0xd] ^ puVar10[8] ^ puVar10[2] ^ *puVar10;
    puVar10[0x10] = (uVar6 << 1) | (uint)((int)uVar6 < 0);
    puVar10 = puVar10 + 1;
  } while (local_188 + 0x40 != puVar10);
  uVar6 = uVar5;
  uVar8 = uVar4;
  uVar16 = uVar3;
  uVar15 = uVar2;
  uVar7 = uVar1;
  do {
    uVar12 = uVar7;
    uVar14 = uVar16;
    uVar9 = uVar8;
    uVar7 = ((uVar14 ^ uVar9) & uVar15 ^ uVar9) + 0x5a827999 + (uVar12 << 5 | uVar12 >> 0x1b) +
            *puVar11 + uVar6;
    uVar16 = uVar15 >> 2 | uVar15 << 0x1e;
    puVar11 = puVar11 + 1;
    uVar6 = uVar9;
    uVar8 = uVar14;
    uVar15 = uVar12;
  } while (local_188 + 0x14 != puVar11);
  puVar11 = local_188 + 0x14;
  do {
    uVar15 = uVar16;
    uVar8 = uVar7;
    uVar6 = uVar14;
    uVar7 = (uVar8 << 5 | uVar8 >> 0x1b) + 0x6ed9eba1 + (uVar12 ^ uVar15 ^ uVar6) + *puVar11 + uVar9;
    uVar16 = uVar12 >> 2 | uVar12 << 0x1e;
    puVar11 = puVar11 + 1;
    uVar9 = uVar6;
    uVar14 = uVar15;
    uVar12 = uVar8;
  } while (local_188 + 0x28 != puVar11);
  puVar11 = local_188 + 0x28;
  do {
    uVar12 = uVar16;
    uVar14 = uVar7;
    uVar9 = uVar15;
    uVar7 = ((uVar12 | uVar9) & uVar8 | uVar12 & uVar9) + 0x8f1bbcdc +
            (uVar14 << 5 | uVar14 >> 0x1b) + *puVar11 + uVar6;
    uVar16 = uVar8 >> 2 | uVar8 << 0x1e;
    puVar11 = puVar11 + 1;
    uVar6 = uVar9;
    uVar8 = uVar14;
    uVar15 = uVar12;
  } while (local_188 + 0x3c != puVar11);
  puVar11 = local_188 + 0x3c;
  do {
    uVar8 = uVar16;
    uVar15 = uVar12;
    uVar6 = uVar7;
    uVar7 = (uVar6 << 5 | uVar6 >> 0x1b) + 0xca62c1d6 + (uVar14 ^ uVar8 ^ uVar15) + *puVar11 + uVar9;
    uVar16 = uVar14 >> 2 | uVar14 << 0x1e;
    puVar11 = puVar11 + 1;
    uVar9 = uVar15;
    uVar14 = uVar6;
    uVar12 = uVar8;
  } while (puVar11 != auStack_48);
  *param_2 = uVar1 + uVar7;
  param_2[1] = uVar2 + uVar6;
  param_2[2] = uVar3 + uVar16;
  param_2[3] = uVar4 + uVar8;
  param_2[4] = uVar5 + uVar15;
  if (local_40 != (long)uint_fs_offset_28) {
    __stack_chk_fail();
  }
  return 0;
}
