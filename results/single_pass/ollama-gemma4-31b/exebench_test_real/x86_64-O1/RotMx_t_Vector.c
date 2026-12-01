#include <stdint.h>

typedef struct {
    int32_t data[9];
} Matrix3x3;

typedef struct {
    int32_t data[3];
} Vector3;

void matrix_vector_multiply_mod(Vector3 *dest, const Matrix3x3 *m, const Vector3 *v, int32_t divisor) {
    for (int i = 0; i < 3; i++) {
        int32_t dot = m->data[i * 3] * v->data[0] + 
                      m->data[i * 3 + 1] * v->data[1] + 
                      m->data[i * 3 + 2] * v->data[2];

        if (divisor > 0) {
            int32_t rem = dot % divisor;
            dest->data[i] = (rem < 0) ? rem + divisor : rem;
        } else {
            dest->data[i] = dot;
        }
    }
}
