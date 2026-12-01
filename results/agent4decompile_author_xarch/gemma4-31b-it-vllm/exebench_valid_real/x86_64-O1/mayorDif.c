#include <math.h>
#include <float.h>
#include <stddef.h>

float mayorDif(float *arrayLineal) {
    if (arrayLineal == NULL || arrayLineal[0] == 0.0f) {
        return 0.0f;
    }

    float max_diff = 0.0f;
    int i = 0;

    while (arrayLineal[i + 1] != 0.0f) {
        float diff = arrayLineal[i] - arrayLineal[i + 1];
        if (diff < 0) {
            diff = -diff;
        }
        if (diff > max_diff) {
            max_diff = diff;
        }
        i++;
    }

    return max_diff;
}
