#include <stddef.h>

void scale_vector(float *vec, float scalar) {
    float *end = vec + 16;
    while (vec < end) {
        for (int i = 0; i < 4; i++) {
            vec[i] *= scalar;
        }
        vec += 4;
    }
}
