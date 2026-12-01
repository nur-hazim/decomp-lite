#include <stdint.h>

int store_bytes_as_ints(uint32_t value, uint32_t *buffer) {
    buffer[0] = (value >> 24);
    buffer[1] = (uint8_t)(value >> 16);
    buffer[2] = (uint8_t)(value >> 8);
    buffer[3] = (uint8_t)value;
    return 0;
}
