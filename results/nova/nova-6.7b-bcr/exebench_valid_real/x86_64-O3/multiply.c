void func0(int r, int d, int *x, int *y) {
    *x = r * d;
    if (*x & 0x80000000)
        *y = (double)r * (1.0 - cos(2.0 * PI * d)) * 0.5 * 0x7fffffff;
    else
        *y = (double)r * (1.0 - cos(2.0 * PI * d)) * 0.5 * 0x7fffffff;
}
