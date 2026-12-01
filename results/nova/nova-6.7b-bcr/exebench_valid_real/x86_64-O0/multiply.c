void func0(int n, int d, int *r) {
    int m;
    double t;

    m = n * d;
    r[0] = m;
    t = (double)m;
    if (m < (int)(pow(2, 31) / 2))
        t = (t + (double)n / (double)d) / 2;
    else
        t = (t - (double)n / (double)d) / 2;
    r[1] = (int)t;
}
