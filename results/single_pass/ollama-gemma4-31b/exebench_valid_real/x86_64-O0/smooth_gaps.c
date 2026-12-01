#include <stddef.h>

void sub_10f9(float *data, int offset, int count, float factor) {
    if (count % 2 == 0) {
        count--;
    }

    int mid = count / 2;
    int current_mid = mid;

    while ((offset - mid) < current_mid) {
        float sum1 = 0.0f;
        float sum2 = 0.0f;
        float sum3 = 0.0f;

        for (int i = -mid; i < mid; ++i) {
            int idx = (i + current_mid) * 64;
            sum1 += data[idx + 27] * factor;
            sum2 += data[idx + 28] * factor;
            sum3 += data[idx + 29] * factor;
        }

        float avg1 = sum1 / (float)count;
        float avg2 = sum2 / (float)count;
        float avg3 = sum3 / (float)count;

        int base_idx = current_mid * 64;
        data[base_idx + 27] = data[base_idx + 27] * (2000.0f - factor) + avg1;
        data[base_idx + 28] = data[base_idx + 28] * (2000.0f - factor) + avg2;
        data[base_idx + 29] = data[base_idx + 29] * (2000.0f - factor) + avg3;

        current_mid++;
    }
}
