int reroot(int *count, int n, int outgroup) {
    int i, j, k;
    for (i = 1, j = 0; i < n; i *= 2, j++) {
        if (outgroup % (2 * i) == 0) {
            count[outgroup + i - 1] += count[outgroup + 2 * i - 1];
        }
    }
    if (outgroup == 0) {
        count[n - 1] = 0;
    }
    for (i = 1 << (j - 1); i > 0; i /= 2) {
        if (outgroup % (2 * i) == 0) {
            k = count[outgroup + i - 1];
            count[outgroup + i - 1] = count[outgroup + 2 * i - 1];
            count[outgroup + 2 * i - 1] = k + count[outgroup + 2 * i - 1];
        }
    }
    return count[outgroup];
}
