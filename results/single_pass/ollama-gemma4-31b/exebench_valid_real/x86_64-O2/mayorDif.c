#include <math.h>

float find_max_adjacent_diff(float *data) {
    if (data == NULL || data[1] == 0.0f) {
        return 0.0f;
    }

    float max_diff = 0.0f;
    float prev = data[0];
    float curr = data[1];
    float *ptr = &data[2];

    while (1) {
        float diff = prev - curr;
        if (diff < 0.0f) {
            diff = -diff;
        }

        float next_val = *ptr;
        if (diff > max_diff) {
            max_diff = diff;
        }
        
        ptr++;
        prev = curr;

        if (next_val == 0.0f) {
            break;
        }
        curr = next_val;
    }

    return max_diff;
}
