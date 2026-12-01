#include <math.h>

float find_max_absolute_difference(float *data) {
    if (data[1] == 0.0f) {
        return 0.0f;
    }

    float max_diff = 0.0f;
    int i = 0;
    while (data[i + 1] != 0.0f) {
        float diff = data[i] - data[i + 1];
        if (diff < 0.0f) {
            diff = -diff;
        }
        if (diff > max_diff) {
            max_diff = diff;
        }
        i++;
    }

    return max_diff;
}
