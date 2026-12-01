float func0(float *x, float *y, int n, float a) {
    float sum = a;
    while (*x > n)
        *x = *x - n;
    while (*x < 0)
        *x = *x + n;
    return (sum + *x, *y = y[int(*x)]);
}
