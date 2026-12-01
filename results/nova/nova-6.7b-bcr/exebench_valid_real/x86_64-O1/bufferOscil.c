float func0(float *x, float *y, int n, float a) {
    while (*x > n)
        *x = *x - n;
    while (*x < 0)
        *x = *x + n;
    return *y = *x + a;
}
