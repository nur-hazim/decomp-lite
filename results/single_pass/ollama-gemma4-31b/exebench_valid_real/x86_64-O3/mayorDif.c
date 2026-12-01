#include <math.h>

float max_adjacent_abs_diff(float *data) {
    if (data[1] == 0.0f) {
        return 0.0f;
    }

    float v0 = data[0];
    float v1 = data[1];
    float max_diff = 0.0f;
    int i = 2;

    while (1) {
        float diff = v0 - v1;
        if (diff < 0.0f) {
            diff = -diff;
        }

        if (diff > max_diff) {
            max_diff = diff;
        }

        float v_next = data[i];
        i++;

        if (v_next == 0.0f) {
            break;
        }

        v0 = v1;
        v1 = v_next;
    }

    return max_diff;
}
