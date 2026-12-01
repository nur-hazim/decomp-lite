 int sub_116e(float *x, int i, int n) {
    int j, k;
    k = i;
    for (j = i + 1; j <= n; j++) {
        if (x[k] < x[j]) {
            k = j;
        }
    }
    return k;
}
