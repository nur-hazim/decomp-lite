#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

static inline int CARRY4(uint a, uint b) {
    return (uint)((uint64_t)a + b < a);
}

void bn_sqr_comba4(unsigned long *r, const unsigned long *a) {
    ulong *param_1 = (ulong *)r;
    const ulong *param_2 = (const ulong *)a;
    int iVar1;
    long lVar2;
    uint uVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    uint uVar7;
    int iVar8;
    ulong uVar9;
    uint uVar10;
    ulong uVar11;
    uint uVar12;
    ulong uVar13;

    uVar6 = param_2[0] & 0xffff;
    uVar5 = (param_2[0] >> 0x10) & 0xffff;
    uVar4 = uVar6 * uVar5;
    iVar8 = (int)uVar6;
    iVar1 = (int)uVar5;
    uVar5 = (uVar4 * 0x20000) & 0x1fffe0000;
    uVar6 = (ulong)(uint)(iVar8 * iVar8 + (int)uVar5);
    param_1[0] = uVar6;
    uVar10 = (uint)((uVar4 >> 0xf) + iVar1 * iVar1 + (uint)(uVar6 < uVar5));
    uVar6 = param_2[0] & 0xffff;
    uVar13 = param_2[1] & 0xffff;
    uVar4 = (param_2[0] >> 0x10) & 0xffff;
    uVar5 = (param_2[1] >> 0x10) & 0xffff;
    uVar9 = uVar6 * uVar5;
    lVar2 = (long)(uVar5 * uVar4);
    uVar3 = (uint)((int)uVar13 * (int)uVar4 + (int)uVar9);
    if (uVar3 < uVar9) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar4 = uVar13 * uVar6 + (ulong)(uVar3 * 0x10000);
    uVar5 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar4 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    uVar7 = (uint)(uVar5 >> 0x1f) & 1;
    uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar4 * 2);
    if ((CARRY4(uVar3, uVar10)) && ((uVar5 = uVar5 + 1, (int)uVar5 == 0))) {
        uVar7 = uVar7 + 1;
        uVar5 = 0x100000000;
    }
    param_1[1] = (ulong)(uVar3 + uVar10);
    uVar9 = param_2[1] & 0xffff;
    uVar4 = (param_2[1] >> 0x10) & 0xffff;
    uVar6 = uVar9 * uVar4;
    iVar8 = (int)uVar9;
    uVar9 = (uVar6 * 0x20000) & 0x1fffe0000;
    uVar3 = (uint)(iVar8 * iVar8 + (int)uVar9);
    uVar12 = (uint)((int)uVar5 + uVar3);
    uVar13 = param_2[0] & 0xffff;
    uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar12 < (ulong)uVar3);
    uVar10 = (uint)((int)uVar4 + uVar7 + ((uVar5 & 0xffffffff) < uVar5));
    uVar6 = param_2[2] & 0xffff;
    uVar9 = (param_2[0] >> 0x10) & 0xffff;
    uVar5 = (param_2[2] >> 0x10) & 0xffff;
    uVar11 = uVar13 * uVar5;
    lVar2 = (long)(uVar5 * uVar9);
    uVar3 = (uint)((int)uVar6 * (int)uVar9 + (int)uVar11);
    if (uVar3 < uVar11) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
    uVar5 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
    uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar6 * 2);
    if ((CARRY4(uVar3, uVar12)) && ((uVar5 = uVar5 + 1, (int)uVar5 == 0))) {
        iVar8 = iVar8 + 1;
        uVar5 = 0x100000000;
    }
    uVar10 = (uint)((int)uVar5 + uVar10);
    param_1[2] = (ulong)(uVar3 + uVar12);
    uVar9 = param_2[0] & 0xffff;
    uVar11 = param_2[3] & 0xffff;
    uVar6 = (param_2[0] >> 0x10) & 0xffff;
    uVar4 = (param_2[3] >> 0x10) & 0xffff;
    uVar13 = uVar9 * uVar4;
    lVar2 = (long)(uVar4 * uVar6);
    uVar3 = (uint)((int)uVar11 * (int)uVar6 + (int)uVar13);
    if (uVar3 < uVar13) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
    uVar4 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    uVar7 = (uint)(uVar4 >> 0x1f) & 1;
    uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar6 * 2);
    uVar12 = uVar3 + uVar10;
    if ((CARRY4(uVar3, uVar10)) && ((uVar4 = uVar4 + 1, (int)uVar4 == 0))) {
        uVar7 = uVar7 + 1;
        uVar4 = 0x100000000;
    }
    uVar10 = (uint)((int)uVar4 + iVar8 + (uint)(uVar10 < uVar5));
    uVar13 = param_2[1] & 0xffff;
    uVar6 = param_2[2] & 0xffff;
    uVar9 = (param_2[1] >> 0x10) & 0xffff;
    uVar5 = (param_2[2] >> 0x10) & 0xffff;
    uVar11 = uVar13 * uVar5;
    lVar2 = (long)(uVar5 * uVar9);
    uVar3 = (uint)((int)uVar6 * (int)uVar9 + (int)uVar11);
    if (uVar3 < uVar11) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
    uVar5 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
    uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar6 * 2);
    if ((CARRY4(uVar3, uVar12)) && ((uVar5 = uVar5 + 1, (int)uVar5 == 0))) {
        iVar8 = iVar8 + 1;
        uVar5 = 0x100000000;
    }
    uVar10 = (uint)((int)uVar5 + uVar10);
    param_1[3] = (ulong)(uVar3 + uVar12);
    uVar9 = param_2[2] & 0xffff;
    uVar4 = (param_2[2] >> 0x10) & 0xffff;
    uVar6 = uVar9 * uVar4;
    iVar1 = (int)uVar9;
    uVar9 = (uVar6 * 0x20000) & 0x1fffe0000;
    uVar3 = (uint)(iVar1 * iVar1 + (int)uVar9);
    uVar7 = uVar10 + uVar3;
    uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar7 < (ulong)uVar3);
    uVar10 = (uint)((int)uVar4 + iVar8 + (uint)(uVar10 < uVar5));
    uVar13 = param_2[1] & 0xffff;
    uVar6 = param_2[3] & 0xffff;
    uVar9 = (param_2[1] >> 0x10) & 0xffff;
    uVar5 = (param_2[3] >> 0x10) & 0xffff;
    uVar11 = uVar13 * uVar5;
    lVar2 = (long)(uVar5 * uVar9);
    uVar3 = (uint)((int)uVar6 * (int)uVar9 + (int)uVar11);
    if (uVar3 < uVar11) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
    uVar5 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
    uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar6 * 2);
    if ((CARRY4(uVar3, uVar7)) && ((uVar5 = uVar5 + 1, (int)uVar5 == 0))) {
        iVar8 = iVar8 + 1;
        uVar5 = 0x100000000;
    }
    uVar10 = (uint)((int)uVar5 + uVar10);
    param_1[4] = (ulong)(uVar3 + uVar7);
    uVar9 = param_2[2] & 0xffff;
    uVar11 = param_2[3] & 0xffff;
    uVar6 = (param_2[2] >> 0x10) & 0xffff;
    uVar4 = (param_2[3] >> 0x10) & 0xffff;
    uVar13 = uVar9 * uVar4;
    lVar2 = (long)(uVar4 * uVar6);
    uVar3 = (uint)((int)uVar11 * (int)uVar6 + (int)uVar13);
    if (uVar3 < uVar13) {
        lVar2 = lVar2 + 0x10000;
    }
    uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
    uVar4 = (ulong)lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
    uVar7 = (uint)(uVar4 >> 0x1f) & 1;
    uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
    uVar3 = (uint)((int)uVar6 * 2);
    if ((CARRY4(uVar3, uVar10)) && ((uVar4 = uVar4 + 1, (int)uVar4 == 0))) {
        uVar7 = uVar7 + 1;
        uVar4 = 0x100000000;
    }
    uVar12 = iVar8 + (uint)(uVar10 < uVar5) + (int)uVar4;
    param_1[5] = (ulong)(uVar3 + uVar10);
    uVar9 = param_2[3] & 0xffff;
    uVar5 = (param_2[3] >> 0x10) & 0xffff;
    uVar6 = uVar9 * uVar5;
    iVar8 = (int)uVar9;
    iVar1 = (int)uVar5;
    uVar5 = (uVar6 * 0x20000) & 0x1fffe0000;
    uVar3 = (uint)(iVar8 * iVar8 + (int)uVar5);
    uVar9 = (ulong)((uint)uVar12 + uVar3);
    param_1[6] = uVar9;
    param_1[7] = (ulong)(iVar1 * iVar1 + (int)(uVar6 >> 0xf) + (uint)(uVar3 < uVar5) + uVar7 + (uVar12 < uVar4) + (uint)(uVar9 < uVar3));
}
