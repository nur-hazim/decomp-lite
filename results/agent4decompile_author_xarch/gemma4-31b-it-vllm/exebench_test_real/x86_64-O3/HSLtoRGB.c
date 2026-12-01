#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

typedef struct {
    union {
        struct {
            float _0_4_;
            float _4_8_;
            float _8_12_;
            float _12_16_;
        } s0;
        struct {
            float _0_4_f;
            undefined1 _4_12_[12];
        } s1;
        struct {
            undefined1 _0_4_u[4];
            float _4_12_f;
            undefined1 _8_16_[8];
        } s2;
        struct {
            undefined1 _0_8_[8];
            float _8_8_f;
            undefined1 _12_16_[4];
        } s3;
        struct {
            undefined1 _0_8_u[8];
            double _8_8_d;
        } s4;
        undefined1 _raw[16];
    };
} xmm_reg_t;

float DAT_00102000 = 0.0f;
float DAT_00102004 = 1.0f;
float DAT_00102008 = 0.5f;
float DAT_00102010 = 0.333333f;
float DAT_00102018 = 6.0f;
float DAT_00102020 = 1.0f;
float DAT_00102028 = 0.5f;
float DAT_00102030 = 1.0f;

float SUB1612(undefined1 *ptr, int offset) {
    return 0.0f;
}

uint32_t ZEXT416(uint32_t val) {
    return val;
}

void HSLtoRGB(float param_1, float param_2, float *param_3, float *param_4, float *param_5) {
    float fVar1;
    double dVar2;
    float fVar3;
    xmm_reg_t in_XMM1;
    float fVar4;
    xmm_reg_t auVar5;
    xmm_reg_t auVar6;
    xmm_reg_t auVar7;
    float fVar8;
    xmm_reg_t auVar9;
    xmm_reg_t auVar10;
    xmm_reg_t auVar11;
    double dVar12;

    memset(&in_XMM1, 0, sizeof(xmm_reg_t));
    fVar1 = in_XMM1.s0._0_4_;
    if (fVar1 == 0.0f) {
        if (param_3 != (float *)0x0) {
            *param_3 = param_2;
        }
        if (param_4 != (float *)0x0) {
            *param_4 = param_2;
        }
        if (param_5 != (float *)0x0) {
            *param_5 = param_2;
            return;
        }
    } else {
        dVar2 = (double)param_2;
        if (param_2 < DAT_00102000) {
            auVar9.s1._4_12_[0] = (undefined1)SUB1612((undefined1 *)0x0, 4);
            auVar9.s1._0_4_f = (float)(((double)fVar1 + DAT_00102008) * dVar2);
        } else {
            auVar9.s1._0_4_f = (fVar1 + param_2) - fVar1 * param_2;
            memcpy(auVar9.s1._4_12_, in_XMM1.s1._4_12_, 12);
        }
        dVar12 = (double)param_1;
        fVar8 = auVar9.s1._0_4_f;
        fVar4 = (float)(dVar12 + DAT_00102010);
        fVar1 = (float)((dVar2 + dVar2) - (double)fVar8);
        fVar3 = (float)(dVar12 - DAT_00102010);
        if (fVar4 < 0.0f) {
            fVar4 = fVar4 + DAT_00102004;
        } else if (DAT_00102004 < fVar4) {
            fVar4 = fVar4 - DAT_00102004;
        }
        dVar2 = (double)fVar4;
        auVar5.s3._8_8_f = auVar9.s3._8_8_f;
        if (dVar2 * DAT_00102018 < DAT_00102008) {
            fVar4 = (float)((double)(fVar8 - fVar1) * DAT_00102018 * dVar2 + (double)fVar1);
        } else {
            fVar4 = fVar8;
            if ((DAT_00102008 <= dVar2 + dVar2) && (fVar4 = fVar1, DAT_00102020 * dVar2 < DAT_00102028)) {
                fVar4 = (float)((DAT_00102030 - dVar2) * (double)(fVar8 - fVar1) * DAT_00102018 + (double)fVar1);
            }
        }
        if (param_1 < 0.0f) {
            dVar12 = (double)(param_1 + DAT_00102004);
        } else if (DAT_00102004 < param_1) {
            dVar12 = (double)(param_1 - DAT_00102004);
        }
        if (dVar12 * DAT_00102018 < DAT_00102008) {
            auVar7.s4._8_8_d = (double)(fVar8 - fVar1) * DAT_00102018 * dVar12 + (double)fVar1;
            auVar7.s4._8_8_d = auVar5.s4._8_8_d;
            memcpy(auVar6.s1._4_12_, auVar7.s1._4_12_, 12);
            auVar6.s1._0_4_f = (float)auVar7.s4._8_8_d;
        } else {
            auVar6 = auVar9;
            if (DAT_00102008 <= dVar12 + dVar12) {
                if (DAT_00102028 <= DAT_00102020 * dVar12) {
                    uint32_t zext = ZEXT416((uint32_t)fVar1);
                    memcpy(&auVar6, &zext, sizeof(uint32_t));
                } else {
                    auVar5.s4._8_8_d = (double)(fVar8 - fVar1) * (DAT_00102030 - dVar12) * DAT_00102018 + (double)fVar1;
                    memcpy(auVar6.s1._4_12_, auVar5.s1._4_12_, 12);
                    auVar6.s1._0_4_f = (float)auVar5.s4._8_8_d;
                }
            }
        }
        if (fVar3 < 0.0f) {
            fVar3 = fVar3 + DAT_00102004;
        } else if (DAT_00102004 < fVar3) {
            fVar3 = fVar3 - DAT_00102004;
        }
        dVar2 = (double)fVar3;
        if (dVar2 * DAT_00102018 < DAT_00102008) {
            auVar11.s4._8_8_d = (double)(fVar8 - fVar1) * DAT_00102018 * dVar2 + (double)fVar1;
            auVar11.s4._8_8_d = auVar5.s4._8_8_d;
            memcpy(auVar9.s1._4_12_, auVar11.s1._4_12_, 12);
            auVar9.s1._0_4_f = (float)auVar11.s4._8_8_d;
        } else if (DAT_00102008 <= dVar2 + dVar2) {
            if (DAT_00102028 <= DAT_00102020 * dVar2) {
                uint32_t zext = ZEXT416((uint32_t)fVar1);
                memcpy(&auVar9, &zext, sizeof(uint32_t));
            } else {
                auVar10.s4._8_8_d = (double)(fVar8 - fVar1) * (DAT_00102030 - dVar2) * DAT_00102018 + (double)fVar1;
                auVar10.s4._8_8_d = auVar5.s4._8_8_d;
                memcpy(auVar9.s1._4_12_, auVar10.s1._4_12_, 12);
                auVar9.s1._0_4_f = (float)auVar10.s4._8_8_d;
            }
        }
        if (param_3 != (float *)0x0) {
            *param_3 = fVar4;
        }
        if (param_4 != (float *)0x0) {
            *param_4 = auVar6.s1._0_4_f;
        }
        if (param_5 != (float *)0x0) {
            *param_5 = auVar9.s1._0_4_f;
        }
    }
}
