#include <stdint.h>

float get_indexed_value(float *data, int multiplier, int offset) {
    int index = (int)data[1] * multiplier + offset;
    return data[index];
}
