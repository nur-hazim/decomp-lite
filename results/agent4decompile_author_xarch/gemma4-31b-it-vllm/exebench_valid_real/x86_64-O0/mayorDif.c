#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float mayorDif(float *arrayLineal) {
    if (arrayLineal == NULL || arrayLineal[0] == 0.0f) {
        return 0.0f;
    }

    float maxDiff = 0.0f;
    int i = 0;

    while (arrayLineal[i + 1] != 0.0f) {
        float diff = arrayLineal[i] - arrayLineal[i + 1];
        if (diff < 0.0f) {
            diff = -diff;
        }
        if (diff > maxDiff) {
            maxDiff = diff;
        }
        i++;
    }

    return maxDiff;
}
