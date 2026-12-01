float sub_10f9(float *x, float y, float *z, int n) {
    float t;
    while (*x > n)
        *x -= n;
    while (*x < 0)
        *x += n;
    t = z[(int) *x];
    *x += y;
    return t;
}
