#include <stdint.h>

int set_value_and_check(int32_t *dest, int64_t value) {
    *dest = (int32_t)value;
    return (value != (int64_t)(int32_t)value);
}
