#include <stdint.h>

int store_int(int *dest, int64_t value) {
    int truncated = (int)value;
    *dest = truncated;
    return value != (int64_t)truncated;
}
