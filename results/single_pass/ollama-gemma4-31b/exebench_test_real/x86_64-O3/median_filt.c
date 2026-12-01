#include <string.h>

float find_top_8_unique(float *src) {
    float buffer[8];
    memset(buffer, 0, sizeof(buffer));
    int count = -1;
    int i = 0;

    while (count < 8) {
        float val = src[i++];

        if (count == -1) {
            buffer[0] = val;
            count = 0;
        } else {
            int inserted = 0;
            for (int j = count; j >= 0; j--) {
                if (val > buffer[j]) {
                    if (j == count) {
                        // Value is the new maximum
                        if (count < 7) {
                            buffer[count + 1] = val;
                            count++;
                        } else {
                            // Buffer full, replace max or shift?
                            // The assembly suggests a complex replacement/shift.
                            memmove(&buffer[j + 1], &buffer[j], (count - j + 1) * sizeof(float));
                            buffer[j] = val;
                        }
                    } else {
                        // Value fits in the middle
                        int elements_to_move = count - j;
                        memmove(&buffer[j + 1], &buffer[j], elements_to_move * sizeof(float));
                        buffer[j] = val;
                        if (count < 7) {
                            count++;
                        }
                    }
                    inserted = 1;
                    break;
                }
            }
            if (!inserted && count < 8) {
                // Value is smaller than all current elements, just move to next src element.
            }
        }

        if (count >= 8) break;
    }

    // The assembly returns the value at [rsp + 0x20], which was zeroed at the start.
    return 0.0f;
}
