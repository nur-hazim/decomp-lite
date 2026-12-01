int FUN_001010f9(int *n, int *x, int *y, int *z, int *z1, int *nz1, int *nz2, int *n2)
{
    int i, j, k, m, m1, m2, m3;
    int *p;

    m1 = 0;
    m2 = 0;
    m3 = 0;
    for (i = 1; i <= *n; i++) {
        if (x[z[i] - 1] < 0) {
            m1 = 1;
            break;
        }
    }
    if (m1 == 0) {
        *nz1 = 0;
        *nz2 = 3 * (*n - 2);
        *n2 = 2 * (*n - 2);
        return 0;
    }
    z1[0] = i;
    m = 1;
    k = i;
    while (1) {
        j = z[k - 1];
        k = x[y[j - 1] - 1];
        if (k == i) {
            break;
        }
        z1[m] = k;
        m++;
    }
    *nz1 = m;
    *n2 = 2 * (*n - m) - 2;
    *nz2 = *n + *n2 - 1;
    return 0;
}
