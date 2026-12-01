 int sub_1160(float *x, int i, int n) {
    int j;
    float max;
    max = x[i];
    for (j = i + 1; j <= n; j++) {
        if (x[j] > max) {
            max = x[j];
            i = j;
        }
    }
    return i;
}
