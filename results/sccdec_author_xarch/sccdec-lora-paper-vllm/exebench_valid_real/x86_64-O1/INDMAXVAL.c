 int sub_112e(float *x, int i, int n) {
    int j;
    for (j = i + 1; j <= n; j++) {
        if (x[j] > x[i]) {
            i = j;
        }
    }
    return i;
}
