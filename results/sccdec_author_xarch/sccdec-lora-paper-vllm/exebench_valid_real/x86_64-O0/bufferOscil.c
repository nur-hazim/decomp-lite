 float sub_10f9(float *x, float step, float *y, int n) {
    float z;
    while (*x > n)
        *x -= n;
    while (*x < 0)
        *x += n;
    z = y[(int) *x];
    *x += step;
    return z;
}
