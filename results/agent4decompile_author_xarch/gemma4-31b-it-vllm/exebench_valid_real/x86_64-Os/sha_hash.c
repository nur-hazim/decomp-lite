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
  long lVar7;
  long lVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long in_FS_OFFSET = 0; 
  uint local_180 [80];
  long local_40;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_40 = 0; // Simplified stack canary logic for compilation
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  lVar8 = 0;
  do {
    uVar6 = *(uint *)(param_1 + lVar8);
    lVar7 = lVar8 + 4;
    *(uint *)(lVar8 + (long)local_180) =
         uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
    lVar8 = lVar7;
  } while (lVar7 != 0x40);
  puVar10 = local_180;
  do {
    puVar11 = puVar10 + 1;
    uVar6 = puVar10[0xd] ^ puVar10[8] ^ puVar10[2] ^ *puVar10;
    puVar10[0x10] = uVar6 << 1 | (uint)((int)uVar6 < 0);
    puVar10 = puVar11;
  } while (local_180 + 0x40 != puVar11);
  lVar8 = 0;
  uVar6 = uVar5;
  uVar13 = uVar4;
  uVar15 = uVar3;
  uVar9 = uVar2;
  uVar12 = uVar1;
  do {
    uVar17 = uVar12;
    uVar14 = uVar15;
    uVar16 = uVar13;
    puVar10 = local_180 + lVar8;
    lVar8 = lVar8 + 1;
    uVar12 = (uVar17 << 5 | uVar17 >> 0x1b) + 0x5a827999 + *puVar10 +
             ((uVar14 ^ uVar16) & uVar9 ^ uVar16) + uVar6;
    uVar15 = uVar9 >> 2 | uVar9 << 0x1e;
    uVar6 = uVar16;
    uVar13 = uVar14;
    uVar9 = uVar17;
  } while (lVar8 != 0x14);
  do {
    uVar9 = uVar15;
    uVar13 = uVar12;
    uVar6 = uVar14;
    uVar15 = uVar17 >> 2 | uVar17 << 0x1e;
    puVar10 = local_180 + lVar8;
    lVar8 = lVar8 + 1;
    uVar12 = (uVar17 ^ uVar9 ^ uVar6) + 0x6ed9eba1 + (uVar13 << 5 | uVar13 >> 0x1b) + *puVar10 +
             uVar16;
    uVar16 = uVar6;
    uVar14 = uVar9;
    uVar17 = uVar13;
  } while (lVar8 != 0x28);
  lVar8 = 0x28;
  do {
    uVar17 = uVar9;
    uVar16 = uVar12;
    puVar10 = local_180 + lVar8;
    lVar8 = lVar8 + 1;
    uVar14 = uVar13 >> 2 | uVar13 << 0x1e;
    uVar12 = ((uVar15 | uVar17) & uVar13 | uVar15 & uVar17) +
             (uVar16 << 5 | uVar16 >> 0x1b) + 0x8f1bbcdc + *puVar10 + uVar6;
    uVar6 = uVar17;
    uVar13 = uVar16;
    uVar9 = uVar15;
    uVar15 = uVar14;
  } while (lVar8 != 0x3c);
  do {
    uVar6 = uVar9;
    uVar13 = uVar12;
    uVar9 = uVar14;
    uVar14 = uVar16 >> 2 | uVar16 << 0x1e;
    puVar10 = local_180 + lVar8;
    lVar8 = lVar8 + 1;
    uVar12 = (uVar16 ^ uVar9 ^ uVar6) + 0xca62c1d6 + (uVar13 << 5 | uVar13 >> 0x1b) + *puVar10 +
             uVar17;
    uVar17 = uVar6;
    uVar16 = uVar13;
  } while (lVar8 != 0x50);
  *param_2 = uVar1 + uVar12;
  param_2[1] = uVar2 + uVar13;
  param_2[2] = uVar3 + uVar14;
  param_2[3] = uVar4 + uVar9;
  param_2[4] = uVar5 + uVar6;
  if (local_40 == 0) {
    return 0;
  }
  __stack_chk_fail();
  return 0;
}
