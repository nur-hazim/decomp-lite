 void vec4_mul_vec4(const float *a, const float *b, float *result) {
    result[0] = 0.0f;
    result[0] += a[0] * b[0];
    result[0] += a[1] * b[1];
    result[0] += a[2] * b[2];
    result[0] += a[3] * b[3];
}
