#include <stdint.h>
#include <stddef.h>

void d_drop_wave(float *d) {
    if (d == NULL) return;
    d[0] = -2.0f;
    d[1] = 2.0f;
}
