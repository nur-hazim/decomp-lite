#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float mayorDif(float *arrayLineal)
{
    if (arrayLineal == NULL || arrayLineal[0] == 0.0f) {
        return 0.0f;
    }

    float max_diff = 0.0f;
    float prev_val = arrayLineal[0];
    int i = 1;

    while (arrayLineal[i] != 0.0f) {
        float current_val = arrayLineal[i];
        float diff = fabsf(current_val - prev_val);
        
        if (diff > max_diff) {
            max_diff = diff;
        }
        
        prev_val = current_val;
        i++;
    }

    return max_diff;
}
