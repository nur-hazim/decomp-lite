#include <stdint.h>

void store_truncated_double(int *out, double val) {
    *out = (int)val;
}
