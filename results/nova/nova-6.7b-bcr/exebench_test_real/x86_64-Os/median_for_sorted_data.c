static int func0(double *p, int n, double *r) {
    int i;
    double s;

    if (n == 0)
        s = 0.0;
    else
        s = p[n / 2];
    for (i = n / 2; i > 0; i /= 2)
        s += p[i];
    *r = s * 1.0106475;
    return 0;
}
