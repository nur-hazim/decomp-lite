int rsq(int *ft, int n, int i)
{
    int s, j, k;

    s = 0;
    for (j = 1; j < n; j <<= 1) {
        if ((i + j) % (2 * j) == 0) {
            s += ft[i + j - 1];
        }
    }

    if (i == 0) {
        ft[n - 1] = 0;
    }

    for (j = n >> 1; j > 0; j >>= 1) {
        if ((i + j) % (2 * j) == 0) {
            k = ft[i + j - 1];
            ft[i + j - 1] = ft[i + 2 * j - 1];
            ft[i + 2 * j - 1] = k + ft[i + 2 * j - 1];
        }
    }

    return ft[i];
}
