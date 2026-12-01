#include <stdio.h>

float polyval(const float *p, float t) {
    float result = 0.0f;
    int i;
    for (i = 7; i >= 0; i--) {
        result = result * t + p[i];
    }
    return result;
}
