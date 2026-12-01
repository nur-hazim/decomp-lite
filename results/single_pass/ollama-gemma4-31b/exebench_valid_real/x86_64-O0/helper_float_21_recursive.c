#include <stdint.h>

void sub_10f9(float *data, int level) {
    if (level == 13) {
        for (int i = 0; i <= 0x1fff; i += 0x40) {
            for (int j = 0; j <= 7; j += 8) {
                float *p0 = &data[i + j];
                float *p1 = &data[i + j + 8];
                float *p2 = &data[i + j + 16];
                float *p3 = &data[i + j + 24];
                float *p4 = &data[i + j + 32];
                float *p5 = &data[i + j + 40];
                float *p6 = &data[i + j + 48];
                float *p7 = &data[i + j + 56];

                // The following is a simplified representation of the AVX butterfly operations.
                // In the original binary, these are implemented using YMM registers and 
                // instructions like vpermilps, vaddsubps, and vblendps to perform complex arithmetic.
                float tmp0 = p0[0] + p1[0];
                float tmp1 = p0[0] - p1[0];
                float tmp2 = p2[0] + p3[0];
                float tmp3 = p2[0] - p3[0];
                float tmp4 = p4[0] + p5[0];
                float tmp5 = p4[0] - p5[0];
                float tmp6 = p6[0] + p7[0];
                float tmp7 = p6[0] - p7[0];

                p0[0] = tmp0 + tmp2;
                p2[0] = tmp0 - tmp2;
                p1[0] = tmp1 + tmp3;
                p3[0] = tmp1 - tmp3;
                p4[0] = tmp4 + tmp6;
                p6[0] = tmp4 - tmp6;
                p5[0] = tmp5 + tmp7;
                p7[0] = tmp5 - tmp7;

                float final0 = p0[0] + p4[0];
                float final1 = p0[0] - p4[0];
                float final2 = p1[0] + p5[0];
                float final3 = p1[0] - p5[0];
                float final4 = p2[0] + p6[0];
                float final5 = p2[0] - p6[0];
                float final6 = p3[0] + p7[0];
                float final7 = p3[0] - p7[0];

                p0[0] = final0;
                p1[0] = final1;
                p2[0] = final2;
                p3[0] = final3;
                p4[0] = final4;
                p5[0] = final5;
                p6[0] = final6;
                p7[0] = final7;
            }
        }
    } else if (level == 16) {
        for (int k = 0; k < 8; k++) {
            sub_10f9((float *)((uint8_t *)data + k * 0x8000), 13);
        }

        for (int i = 0; i <= 0x1fff; i += 0x200) {
            for (int j = 0; j <= 63; j += 8) {
                float *p0 = &data[i + j];
                float *p1 = &data[i + j + 64];
                float *p2 = &data[i + j + 128];
                float *p3 = &data[i + j + 192];
                float *p4 = &data[i + j + 256];
                float *p5 = &data[i + j + 320];
                float *p6 = &data[i + j + 384];
                float *p7 = &data[i + j + 448];

                float tmp0 = p0[0] + p1[0];
                float tmp1 = p0[0] - p1[0];
                float tmp2 = p2[0] + p3[0];
                float tmp3 = p2[0] - p3[0];
                float tmp4 = p4[0] + p5[0];
                float tmp5 = p4[0] - p5[0];
                float tmp6 = p6[0] + p7[0];
                float tmp7 = p6[0] - p7[0];

                p0[0] = tmp0 + tmp2;
                p2[0] = tmp0 - tmp2;
                p1[0] = tmp1 + tmp3;
                p3[0] = tmp1 - tmp3;
                p4[0] = tmp4 + tmp6;
                p6[0] = tmp4 - tmp6;
                p5[0] = tmp5 + tmp7;
                p7[0] = tmp5 - tmp7;

                float final0 = p0[0] + p4[0];
                float final1 = p0[0] - p4[0];
                float final2 = p1[0] + p5[0];
                float final3 = p1[0] - p5[0];
                float final4 = p2[0] + p6[0];
                float final5 = p2[0] - p6[0];
                float final6 = p3[0] + p7[0];
                float final7 = p3[0] - p7[0];

                p0[0] = final0;
                p1[0] = final1;
                p2[0] = final2;
                p3[0] = final3;
                p4[0] = final4;
                p5[0] = final5;
                p6[0] = final6;
                p7[0] = final7;
            }
        }
    } else if (level == 21) {
        for (int k = 0; k < 8; k++) {
            sub_10f9((float *)((uint8_t *)data + k * 0x40000), 16);
        }

        for (int i = 0; i <= 0x1fff; i += 0x1000) {
            for (int j = 0; j <= 511; j += 8) {
                float *p0 = &data[i + j];
                float *p1 = &data[i + j + 256];
                float *p2 = &data[i + j + 512];
                float *p3 = &data[i + j + 768];
                float *p4 = &data[i + j + 1024];
                float *p5 = &data[i + j + 1280];
                float *p6 = &data[i + j + 1536];
                float *p7 = &data[i + j + 1792];

                float tmp0 = p0[0] + p1[0];
                float tmp1 = p0[0] - p1[0];
                float tmp2 = p2[0] + p3[0];
                float tmp3 = p2[0] - p3[0];
                float tmp4 = p4[0] + p5[0];
                float tmp5 = p4[0] - p5[0];
                float tmp6 = p6[0] + p7[0];
                float tmp7 = p6[0] - p7[0];

                p0[0] = tmp0 + tmp2;
                p2[0] = tmp0 - tmp2;
                p1[0] = tmp1 + tmp3;
                p3[0] = tmp1 - tmp3;
                p4[0] = tmp4 + tmp6;
                p6[0] = tmp4 - tmp6;
                p5[0] = tmp5 + tmp7;
                p7[0] = tmp5 - tmp7;

                float final0 = p0[0] + p4[0];
                float final1 = p0[0] - p4[0];
                float final2 = p1[0] + p5[0];
                float final3 = p1[0] - p5[0];
                float final4 = p2[0] + p6[0];
                float final5 = p2[0] - p6[0];
                float final6 = p3[0] + p7[0];
                float final7 = p3[0] - p7[0];

                p0[0] = final0;
                p1[0] = final1;
                p2[0] = final2;
                p3[0] = final3;
                p4[0] = final4;
                p5[0] = final5;
                p6[0] = final6;
                p7[0] = final7;
            }
        }
    }
}
