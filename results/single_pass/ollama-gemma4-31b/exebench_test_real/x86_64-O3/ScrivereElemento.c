#include <stdint.h>

void set_indexed_value(float *data, int multiplier, int offset, float value) {
    int index = (int)data[1] * multiplier + offset;
    data[index] = value;
}
