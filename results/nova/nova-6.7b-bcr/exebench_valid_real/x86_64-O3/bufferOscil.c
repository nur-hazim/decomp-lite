float func0(float *x, float *y, int n, float a) {
    float sum = a;
    while (*x > n)
        *x -= n;
    while (*x < 0)
        *x += n;
    sum += *(y + (int)*x);
    *x = sum;
    return sum;
}
