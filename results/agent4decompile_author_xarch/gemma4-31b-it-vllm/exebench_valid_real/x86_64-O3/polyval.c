#include <stdio.h>

float polyval(const float *p, float t) {
    float result = p[7];
    result = result * t + p[6];
    result = result * t + p[5];
    result = result * t + p[4];
    result = result * t + p[3];
    result = result * t + p[2];
    result = result * t + p[1];
    result = result * t + p[0];
    return result;
}
