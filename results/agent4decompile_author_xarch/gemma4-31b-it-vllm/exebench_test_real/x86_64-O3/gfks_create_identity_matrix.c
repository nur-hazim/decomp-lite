#include <string.h>
#include <stdint.h>

void gfks_create_identity_matrix(float *m)
{
    // An identity matrix has 1.0 on the diagonal and 0.0 elsewhere.
    // For a 4x4 matrix, the diagonal indices are 0, 5, 10, 15.
    
    memset(m, 0, 16 * sizeof(float));
    
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
}
