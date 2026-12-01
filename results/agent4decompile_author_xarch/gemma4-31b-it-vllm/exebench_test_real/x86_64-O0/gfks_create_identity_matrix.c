#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gfks_create_identity_matrix(float *m)
{
    uint32_t i;
    for (i = 0; i < 16; i++) {
        m[i] = 0.0f;
    }
    for (i = 0; i < 16; i += 5) {
        m[i] = 1.0f;
    }
}
