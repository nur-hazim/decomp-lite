#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t undefined8;
typedef uint64_t ulong;
typedef uint32_t uint;

#define CONCAT44(a, b) (((uint64_t)(a) << 32) | (uint32_t)(b))

undefined8 sha_hash(long param_1, undefined1 (*param_2)[16])
{
  undefined1 auVar1[16];
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong *puVar15;
  long in_FS_OFFSET = 0; 
  uint uVar16;
  ulong local_178[6];
  ulong local_144;
  ulong local_138[2];
  ulong local_128[10];
  ulong local_d8[10];
  ulong local_88[10];
  ulong local_38;
  long local_30;
  
  memcpy(auVar1, *param_2, 16);
  uVar13 = *(uint *)(*param_2 + 8);
  local_30 = 0; // Simplified stack canary
  lVar5 = 0;
  uVar4 = *(uint *)(*param_2 + 0xc);
  uVar2 = *(uint *)(*param_2 + 16); // Adjusted index for pointer arithmetic
  uVar14 = *(uint *)(*param_2 + 4);
  do {
    uVar9 = *(uint *)(param_1 + lVar5);
    *(uint *)((long)local_178 + lVar5) =
         uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x40);
  puVar6 = local_138;
  do {
    uVar10 = local_178[2];
    puVar7 = puVar6 + 1;
    puVar15 = puVar6 - 4;
    uVar3 = *(ulong *)((long)puVar6 - 0xc) ^ *puVar15 ^ local_178[1] ^ puVar6[-8];
    uVar16 = (uint)uVar3;
    uVar9 = (uint)(uVar3 >> 0x20);
    *puVar6 = CONCAT44(uVar9 >> 0x1f, uVar16 >> 0x1f) | CONCAT44(uVar9 << 1, uVar16 << 1);
    puVar6 = puVar7;
    local_178[2] = local_178[3];
    local_178[1] = (uint)uVar10;
    local_178[3] = *puVar15;
  } while (puVar7 != &local_38);
  puVar6 = local_178;
  uVar9 = *(uint *)auVar1;
  uVar16 = uVar2;
  do {
    uVar12 = uVar9;
    uVar11 = uVar4;
    uVar4 = uVar13;
    puVar15 = (ulong *)((long)puVar6 + 4);
    uVar13 = uVar14 >> 2 | uVar14 << 0x1e;
    uVar9 = ((uVar4 ^ uVar11) & uVar14 ^ uVar11) + 0x5a827999 + (uVar12 << 5 | uVar12 >> 0x1b) +
            (int)*puVar6 + uVar16;
    puVar6 = puVar15;
    uVar14 = uVar12;
    uVar16 = uVar11;
  } while (puVar15 != local_128);
  puVar6 = local_128;
  do {
    uVar8 = uVar13;
    uVar16 = uVar9;
    uVar14 = uVar4;
    puVar15 = (ulong *)((long)puVar6 + 4);
    uVar9 = (uVar12 ^ uVar8 ^ uVar14) + 0x6ed9eba1 + (uVar16 << 5 | uVar16 >> 0x1b) + (int)*puVar6 +
            uVar11;
    uVar13 = uVar12 >> 2 | uVar12 << 0x1e;
    puVar6 = puVar15;
    uVar4 = uVar8;
    uVar11 = uVar14;
    uVar12 = uVar16;
  } while (local_d8 != puVar15);
  puVar6 = local_d8;
  do {
    uVar12 = uVar13;
    uVar11 = uVar8;
    uVar4 = uVar9;
    puVar15 = (ulong *)((long)puVar6 + 4);
    uVar9 = ((uVar12 | uVar11) & uVar16 | uVar12 & uVar11) + 0x8f1bbcdc +
            (uVar4 << 5 | uVar4 >> 0x1b) + (int)*puVar6 + uVar14;
    uVar13 = uVar16 >> 2 | uVar16 << 0x1e;
    puVar6 = puVar15;
    uVar14 = uVar11;
    uVar16 = uVar4;
    uVar8 = uVar12;
  } while (local_88 != puVar15);
  puVar6 = local_88;
  do {
    uVar16 = uVar9;
    uVar14 = uVar13;
    uVar8 = uVar12;
    uVar13 = uVar4 >> 2 | uVar4 << 0x1e;
    puVar15 = (ulong *)((long)puVar6 + 4);
    uVar9 = (uVar4 ^ uVar14 ^ uVar8) + 0xca62c1d6 + (uVar16 << 5 | uVar16 >> 0x1b) + (int)*puVar6 +
            uVar11;
    puVar6 = puVar15;
    uVar4 = uVar16;
    uVar11 = uVar8;
    uVar12 = uVar14;
  } while (puVar15 != &local_38);
  *(uint *)(*param_2 + 16) = uVar2 + uVar8;
  *(uint *)*param_2 = uVar9 + *(uint *)auVar1;
  *(uint *)(*param_2 + 4) = uVar16 + *(uint *)(auVar1 + 4);
  *(uint *)(*param_2 + 8) = uVar13 + *(uint *)(auVar1 + 8);
  *(uint *)(*param_2 + 0xc) = uVar14 + *(uint *)(auVar1 + 12);
  return 0;
}
