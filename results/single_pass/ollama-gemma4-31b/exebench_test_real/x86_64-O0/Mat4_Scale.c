#include <stddef.h>

void scale_vectors(float *data, float s1, float s2, float s3) {
    data[0] *= s1;
    data[1] *= s1;
    data[2] *= s1;
    data[4] *= s2;
    data[5] *= s2;
    data[6] *= s2;
    data[8] *= s3;
    data[9] *= s3;
    data[10] *= s3;
}
