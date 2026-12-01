#include <stdint.h>

void sub_1100(float *data) {
    float a = data[0];
    float b = data[1];
    float c = data[2];
    float d = data[3];

    float t1 = a - b;
    float t2 = a + b;
    float t3 = c - d;
    float t4 = c + d;

    data[0] = t2 - t4;
    data[1] = t1 - t3;
    data[2] = t2 + t4;
    data[3] = t1 + t3;
}
