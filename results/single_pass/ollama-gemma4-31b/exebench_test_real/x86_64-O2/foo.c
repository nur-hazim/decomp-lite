#include <stdint.h>

extern const int32_t OFFSET_VECTOR[4];

void transform_coordinates(int32_t *dest, const int16_t *src) {
    dest[0] = (int32_t)src[0] + OFFSET_VECTOR[0];
    dest[1] = (int32_t)src[1] + OFFSET_VECTOR[1];
    dest[2] = (int32_t)src[2] + OFFSET_VECTOR[2];
    dest[3] = (int32_t)src[3] + OFFSET_VECTOR[3];
}
