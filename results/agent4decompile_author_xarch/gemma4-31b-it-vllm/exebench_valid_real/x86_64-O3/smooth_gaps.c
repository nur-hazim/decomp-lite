#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint64_t undefined8;
typedef uint8_t undefined1;
typedef uint32_t undefined4;

extern double DAT_00102000;
extern uint64_t DAT_00102008;

typedef struct {
    float _0_4_;
    float _4_4_;
    float _8_4_;
    float _12_4_;
} float4;

float4 divps(float4 a, float4 b) {
    float4 res;
    res._0_4_ = a._0_4_ / b._0_4_;
    res._4_4_ = a._4_4_ / b._4_4_;
    res._8_4_ = a._8_4_ / b._8_4_;
    res._12_4_ = a._12_4_ / b._12_4_;
    return res;
}

uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

void smooth_gaps(float param_1, long param_2, int param_3, uint param_4) {
    ulong uVar1;
    undefined8 *puVar2;
    undefined8 *puVar3;
    undefined8 *puVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    float fVar8;
    float4 auVar9;
    float4 auVar10;
    double dVar11;
    undefined4 uVar12;
    float fVar13;

    iVar5 = param_4 - ((param_4 & 1) == 0);
    iVar6 = iVar5 / 2;
    if (iVar6 < param_3 - iVar6) {
        fVar13 = (float)iVar5;
        dVar11 = DAT_00102000 - (double)param_1;
        iVar7 = 0;
        uVar12 = (undefined4)DAT_00102008;
        uVar1 = (ulong)DAT_00102008 >> 0x20;
        puVar4 = (undefined8 *)(param_2 + 0x6c + (long)(iVar6 << 6) * 4);
        iVar5 = iVar6;
        do {
            memset(&auVar10, 0, sizeof(float4));
            fVar8 = 0.0;
            if ((-iVar6 - iVar6) < 0) {
                fVar8 = 0.0;
                puVar2 = (undefined8 *)(param_2 + 0x6c + (long)iVar7 * 4);
                memset(&auVar9, 0, sizeof(float4));
                do {
                    puVar3 = puVar2 + 1;
                    auVar10._0_4_ = auVar9._0_4_ + (float)*puVar2 * param_1;
                    auVar10._4_4_ = auVar9._4_4_ + (float)((ulong)*puVar2 >> 0x20) * param_1;
                    auVar10._8_4_ = auVar9._8_4_ + 0.0f * 0.0f;
                    auVar10._12_4_ = auVar9._12_4_ + 0.0f * 0.0f;
                    fVar8 = fVar8 + *(float *)(puVar2 + 1) * param_1;
                    puVar2 = puVar3;
                    auVar9 = auVar10;
                } while ((undefined8 *)(((long)(iVar5 - iVar6) + (ulong)(uint)(iVar6 * 2)) * 0x100 + param_2 + 0x6c) != puVar3);
            }
            auVar9._4_4_ = fVar13;
            auVar9._0_4_ = fVar13;
            auVar9._8_4_ = (float)uVar12;
            auVar9._12_4_ = (float)(int)uVar1;
            auVar10 = divps(auVar10, auVar9);
            iVar5 = iVar5 + 1;
            iVar7 = iVar7 + 0x40;
            
            float res_low = (float)((double)(float)*puVar4 * dVar11 + (double)auVar10._0_4_);
            float res_high = (float)((double)(float)((ulong)*puVar4 >> 0x20) * dVar11 + (double)auVar10._4_4_);
            uint32_t low_bits = *(uint32_t *)&res_low;
            uint32_t high_bits = *(uint32_t *)&res_high;
            *puVar4 = CONCAT44(high_bits, low_bits);
            
            *(float *)(puVar4 + 1) = (float)((double)*(float *)(puVar4 + 1) * dVar11 + (double)(fVar8 / fVar13));
            puVar4 = puVar4 + 1;
        } while (param_3 - iVar6 != iVar5);
        return;
    }
}
