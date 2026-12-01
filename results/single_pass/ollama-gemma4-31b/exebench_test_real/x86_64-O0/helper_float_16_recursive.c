#include <stddef.h>

void sub_10f9(float *data, int size) {
    if (size == 16) {
        sub_10f9(data, 13);
        sub_10f9((float *)((char *)data + 0x8000), 13);
        sub_10f9((float *)((char *)data + 0x10000), 13);
        sub_10f9((float *)((char *)data + 0x18000), 13);
        sub_10f9((float *)((char *)data + 0x20000), 13);
        sub_10f9((float *)((char *)data + 0x28000), 13);
        sub_10f9((float *)((char *)data + 0x30000), 13);
        sub_10f9((float *)((char *)data + 0x38000), 13);
        return;
    }

    if (size == 13) {
        int i, j;
        float tmp;

        /* Loop 1: Vectorized butterflies for strides 1, 2, 4, 8, 16, 32 */
        for (i = 0; i < 8192; i += 64) {
            for (int stride = 1; stride <= 32; stride *= 2) {
                for (j = 0; j < stride; j++) {
                    tmp = data[i + j];
                    data[i + j] = tmp + data[i + j + stride];
                    data[i + j + stride] = tmp - data[i + j + stride];
                }
            }
        }

        /* Loop 2: Butterfly with stride 64 */
        for (i = 0; i < 8192; i += 512) {
            for (j = 0; j < 64; j++) {
                tmp = data[i + j];
                data[i + j] = tmp + data[i + j + 64];
                data[i + j + 64] = tmp - data[i + j + 64];
            }
        }

        /* Loop 3: Butterfly with stride 512 */
        for (i = 0; i < 8192; i += 4096) {
            for (j = 0; j < 512; j++) {
                tmp = data[i + j];
                data[i + j] = tmp + data[i + j + 512];
                data[i + j + 512] = tmp - data[i + j + 512];
            }
        }

        /* Loop 4: Butterfly with stride 4096 */
        for (i = 0; i < 8192; i += 8192) {
            for (j = 0; j < 4096; j++) {
                tmp = data[i + j];
                data[i + j] = tmp + data[i + j + 4096];
                data[i + j + 4096] = tmp - data[i + j + 4096];
            }
        }
    }
}
