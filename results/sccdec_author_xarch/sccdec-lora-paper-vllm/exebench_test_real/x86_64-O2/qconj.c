 float *
v3f_negate(const float *a, float *result) {
    result[0] = a[0];
    result[1] = -a[1];
    result[2] = -a[2];
    result[3] = -a[3];
    return result;
}
