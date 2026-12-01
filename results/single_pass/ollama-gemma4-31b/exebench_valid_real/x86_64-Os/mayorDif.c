#include <math.h>

float find_max_abs_diff(float *ptr) {
    float max_diff = 0.0f;
    while (ptr[1] != 0.0f) {
        float diff = ptr[0] - ptr[1];
        if (diff < 0.0f) {
            diff = -diff;
        }
        if (diff > max_diff) {
            max_diff = diff;
        }
        ptr++;
    }
    return max_diff;
}
