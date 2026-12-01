extern float const_c1;
extern float const_c2;
extern float const_c3;

void transform_vector(int n, float *v) {
    int index = n >> 1;
    if (index == 2) {
        float v1 = v[1];
        float v3 = v[3];
        v[3] = v3 * const_c1 + v1 * const_c2;
        v[1] = v3 * const_c2 - v1 * const_c1;
    }
    v[index] *= const_c3;
}
