#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gfks_create_identity_matrix(float *m)
{
    int i;
    for (i = 0; i < 16; i++) {
        m[i] = 0.0f;
    }
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
}
