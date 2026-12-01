#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gfks_create_identity_matrix(float *m)
{
    if (m == NULL) return;

    memset(m, 0, 16 * sizeof(float));
    
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
}
