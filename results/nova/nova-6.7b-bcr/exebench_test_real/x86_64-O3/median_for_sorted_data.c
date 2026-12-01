int func0(double *poly, int n, double *val) {
    int i, j;
    double sum;

    if (n == 0)
        return 0;

    i = (n - 1) / 2;
    j = n / 2;

    if (i == j)
        sum = poly[i];
    else
        sum = poly[i] + poly[j];

    *val = sum * PI;

    return 0;
}
