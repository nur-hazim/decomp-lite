#include <stdint.h>

int set_invalid(uint16_t *value) {
    *value = (uint16_t)-1;
    return -1;
}
