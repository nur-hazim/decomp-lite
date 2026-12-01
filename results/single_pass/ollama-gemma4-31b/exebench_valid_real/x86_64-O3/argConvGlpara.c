#include <stdint.h>

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec4;

void convert_matrix_to_vecs(const double *src, Vec4 *dest) {
    for (int i = 0; i < 4; ++i) {
        dest[i].x = (float)src[i];
        dest[i].y = (float)src[i + 4];
        dest[i].z = (float)src[i + 8];
        if (i == 3) {
            dest[i].w = 1.0f;
        } else {
            dest[i].w = 0.0f;
        }
    }
}
