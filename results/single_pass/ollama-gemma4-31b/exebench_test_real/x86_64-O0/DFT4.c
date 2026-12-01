#include <stddef.h>

void transform_data(float *data, void *unused) {
    float sum1 = data[0] + data[1];
    float diff1 = data[0] - data[1];
    float sum2 = data[2] + data[3];
    float diff2 = data[2] - data[3];

    data[0] = sum1 + sum2;
    data[2] = sum1 - sum2;
    data[1] = diff1 + diff2;
    data[3] = diff1 - diff2;
}
