int rsq(int *ft, int n, int i)
{
    int s, j, k;

    s = 0;
    for (j = 1; j < n; j <<= 1) {
        k = i + j;
        if (k % (2 * j) == 0)
            ft[k - 1] += ft[k - j - 1];
    }
    if (i == 0)
        ft[n - 1] = 0;
    for (j = (1 << (s - 1)); j > 0; j >>= 1) {
        k = i + j;
        if (k % (2 * j) == 0) {
            ft[k - 1] = ft[k - j - 1];
            ft[k - j - 1] += ft[k - 1];
        }
    }
    return ft[i];
}
