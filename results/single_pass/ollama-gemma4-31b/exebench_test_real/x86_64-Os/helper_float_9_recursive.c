#include <stddef.h>

void fwht(float *data, int order) {
    if (order == 6) {
        for (int i = 0; i < 6; i++) {
            int step = 1 << i;
            for (int j = 0; j < 64; j += 2 * step) {
                for (int k = 0; k < step; k++) {
                    float a = data[j + k];
                    float b = data[j + k + step];
                    data[j + k] = a + b;
                    data[j + k + step] = a - b;
                }
            }
        }
    } else if (order == 9) {
        for (int i = 0; i < 8; i++) {
            fwht(data + i * 64, 6);
        }

        for (int j = 0; j < 64; j++) {
            float temp[8];
            for (int i = 0; i < 8; i++) {
                temp[i] = data[i * 64 + j];
            }

            for (int i = 0; i < 3; i++) {
                int step = 1 << i;
                for (int k = 0; k < 8; k += 2 * step) {
                    for (int l = 0; l < step; l++) {
                        float a = temp[k + l];
                        float b = temp[k + l + step];
                        temp[k + l] = a + b;
                        temp[k + l + step] = a - b;
                    }
                }
            }

            for (int i = 0; i < 8; i++) {
                data[i * 64 + j] = temp[i];
            }
        }
    }
}
