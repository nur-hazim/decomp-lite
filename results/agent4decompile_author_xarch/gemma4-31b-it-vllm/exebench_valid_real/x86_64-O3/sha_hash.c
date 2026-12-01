#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint8_t undefined1;
typedef uint64_t undefined8;

#define CONCAT44(hi, lo) (((uint64_t)(hi) << 32) | (uint32_t)(lo))

typedef struct {
    uint _0_4_;
    uint _4_4_;
    uint _8_4_;
    uint _12_4_;
} uint4_t;

undefined8 sha_hash(uint *param_1, undefined1 (*param_2)[16])
{
    ulong uVar1;
    ulong uVar2;
    ulong uVar3;
    uint4_t auVar4;
    uint uVar5;
    ulong uVar6;
    uint uVar7;
    ulong *puVar8;
    ulong *puVar9;
    uint uVar10;
    uint uVar11;
    uint uVar12;
    uint uVar13;
    uint uVar14;
    uint uVar15;
    long in_FS_OFFSET = 0; 
    uint uVar16;
    uint4_t local_178;
    uint local_170;
    uint uStack_16c;
    uint local_168;
    uint uStack_164;
    uint local_160;
    uint uStack_15c;
    uint4_t local_158;
    uint local_150;
    uint uStack_14c;
    uint local_148;
    uint uStack_144;
    uint uStack_140;
    uint uStack_13c;
    undefined1 auStack_138 [8];
    undefined1 local_130 [8];
    ulong local_128 [10];
    ulong local_d8 [10];
    ulong local_88 [6];
    ulong local_58 [4];
    ulong uStack_38;
    long local_30;

    memcpy(&auVar4, *param_2, 16);
    uVar13 = *(uint *)(*param_2 + 4);
    local_30 = 0; // Simplified stack canary
    uVar12 = *param_1;
    uVar10 = *(uint *)(*param_2 + 8);
    uVar7 = *(uint *)(*param_2 + 0xc);
    uVar5 = *(uint *)(*param_2 + 16); // Adjusted from param_2[1] to offset 16

    local_178._0_4_ = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[1];
    local_178._4_4_ = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[2];
    local_170 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[3];
    uStack_16c = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[4];
    local_168 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[5];
    uStack_164 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[6];
    local_160 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[7];
    uStack_15c = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[8];
    uVar16 = param_1[0xf];
    uVar1 = CONCAT44(uStack_16c, local_170);
    local_158._0_4_ = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[9];
    uVar2 = CONCAT44(uStack_164, local_168);
    uVar3 = CONCAT44(uStack_15c, local_160);
    uStack_13c = (uVar16 >> 0x18) | ((uVar16 & 0xff0000) >> 8) | ((uVar16 & 0xff00) << 8) | (uVar16 << 0x18);
    local_158._4_4_ = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[10];
    local_150 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[0xb];
    uStack_14c = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[0xc];
    local_148 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[0xd];
    uStack_144 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);
    uVar12 = param_1[0xe];
    uStack_140 = (uVar12 >> 0x18) | ((uVar12 & 0xff0000) >> 8) | ((uVar12 & 0xff00) << 8) | (uVar12 << 0x18);

    puVar8 = (ulong *)&local_158;
    do {
        puVar9 = puVar8 + 4;
        uVar1 = *(ulong *)((long)puVar8 + 0x14) ^ *puVar8 ^ puVar8[-4] ^ uVar1;
        uVar12 = (uint)uVar1;
        uVar16 = (uint)(uVar1 >> 0x20);
        uVar1 = puVar8[1];
        *puVar9 = CONCAT44(uVar16 >> 0x1f, uVar12 >> 0x1f) | CONCAT44(uVar16 << 1, uVar12 << 1);
        uVar2 = *(ulong *)((long)puVar8 + 0x1c) ^ uVar1 ^ puVar8[-3] ^ uVar2;
        uVar12 = (uint)uVar2;
        uVar16 = (uint)(uVar2 >> 0x20);
        uVar2 = puVar8[2];
        puVar8[5] = CONCAT44(uVar16 << 1, uVar12 << 1) | CONCAT44(uVar16 >> 0x1f, uVar12 >> 0x1f);
        uVar3 = *(ulong *)((long)puVar8 + 0x24) ^ uVar2 ^ puVar8[-2] ^ uVar3;
        uVar12 = (uint)uVar3;
        uVar16 = (uint)(uVar3 >> 0x20);
        uVar3 = puVar8[3];
        puVar8[6] = CONCAT44(uVar16 >> 0x1f, uVar12 >> 0x1f) | CONCAT44(uVar16 << 1, uVar12 << 1);
        uVar6 = *(ulong *)((long)puVar8 + 0x2c) ^ *puVar8 ^ puVar8[-1] ^ uVar3;
        uVar16 = (uint)uVar6;
        uVar12 = (uint)(uVar6 >> 0x20);
        puVar8[7] = CONCAT44(uVar12 >> 0x1f, uVar16 >> 0x1f) | CONCAT44(uVar12 << 1, uVar16 << 1);
        puVar8 = puVar9;
    } while (local_58 != puVar9);

    puVar8 = (ulong *)&local_178;
    uVar12 = auVar4._0_4_;
    uVar16 = uVar5;
    do {
        uVar14 = uVar12;
        uVar15 = uVar7;
        uVar7 = uVar10;
        puVar9 = (ulong *)((long)puVar8 + 4);
        uVar10 = (uVar13 >> 2) | (uVar13 << 0x1e);
        uVar12 = ((uVar7 ^ uVar15) & uVar13 ^ uVar15) + 0x5a827999 + (uVar14 << 5 | uVar14 >> 0x1b) + (int)*puVar8 + uVar16;
        puVar8 = puVar9;
        uVar13 = uVar14;
        uVar16 = uVar15;
    } while (local_128 != puVar9);

    puVar8 = local_128;
    do {
        uVar11 = uVar10;
        uVar16 = uVar12;
        uVar13 = uVar7;
        puVar9 = (ulong *)((long)puVar8 + 4);
        uVar12 = (uVar16 << 5 | uVar16 >> 0x1b) + 0x6ed9eba1 + (uVar14 ^ uVar11 ^ uVar13) + (int)*puVar8 + uVar15;
        uVar10 = (uVar14 >> 2) | (uVar14 << 0x1e);
        puVar8 = puVar9;
        uVar7 = uVar11;
        uVar15 = uVar13;
        uVar14 = uVar16;
    } while (puVar9 != local_d8);

    puVar8 = local_d8;
    do {
        uVar14 = uVar10;
        uVar15 = uVar11;
        uVar7 = uVar12;
        puVar9 = (ulong *)((long)puVar8 + 4);
        uVar10 = (uVar16 >> 2) | (uVar16 << 0x1e);
        uVar12 = ((uVar14 | uVar15) & uVar16 | uVar14 & uVar15) + 0x8f1bbcdc + (uVar7 << 5 | uVar7 >> 0x1b) + (int)*puVar8 + uVar13;
        puVar8 = puVar9;
        uVar13 = uVar15;
        uVar16 = uVar7;
        uVar11 = uVar14;
    } while (local_88 != puVar9);

    puVar8 = local_88;
    do {
        uVar13 = uVar12;
        uVar11 = uVar10;
        uVar16 = uVar14;
        uVar10 = (uVar7 >> 2) | (uVar7 << 0x1e);
        puVar9 = (ulong *)((long)puVar8 + 4);
        uVar12 = (uVar7 ^ uVar11 ^ uVar16) + 0xca62c1d6 + (uVar13 << 5 | uVar13 >> 0x1b) + (int)*puVar8 + uVar15;
        puVar8 = puVar9;
        uVar7 = uVar13;
        uVar15 = uVar16;
        uVar14 = uVar11;
    } while (puVar9 != &uStack_38);

    *(uint *)(*param_2 + 16) = uVar5 + uVar16;
    *(uint *)*param_2 = uVar12 + auVar4._0_4_;
    *(uint *)(*param_2 + 4) = uVar13 + auVar4._4_4_;
    *(uint *)(*param_2 + 8) = uVar10 + auVar4._8_4_;
    *(uint *)(*param_2 + 0xc) = uVar11 + auVar4._12_4_;

    return 0;
}
