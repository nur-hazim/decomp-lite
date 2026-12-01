#include <stdint.h>

void process_float_array(float *data) {
    for (int i = 1; i < 8; ++i) {
        data[i - 1] = (float)i * data[i];
    }
    ((int32_t *)(data + 7))[0] = 0;
}
