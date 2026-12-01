#include <stddef.h>

void walsh_hadamard_transform(float *data) {
    float f0 = data[0];
    float f1 = data[1];
    float f2 = data[2];
    float f3 = data[3];

    float sum01 = f0 + f1;
    float diff01 = f0 - f1;
    float sum23 = f2 + f3;
    float diff23 = f2 - f3;

    data[0] = sum01 + sum23;
    data[1] = sum01 - sum23;
    data[2] = diff01 + diff23;
    data[3] = diff01 - diff23;
}
