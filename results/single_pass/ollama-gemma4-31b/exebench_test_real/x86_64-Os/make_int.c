#include <stdint.h>

int store_and_check_truncation(int32_t *out, int64_t val) {
    int32_t truncated = (int32_t)val;
    *out = truncated;
    return val != (int64_t)truncated;
}
