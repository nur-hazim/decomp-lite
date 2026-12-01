float sub_114e(float *x) {
    int i, j, k;
    float y[10];
    for (i = 0; i < 10; i++) {
        y[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        for (j = 0; j <= i; j++) {
            if (y[j] < x[i]) {
                for (k = i; k > j; k--) {
                    y[k] = y[k - 1];
                }
                y[j] = x[i];
                break;
            }
        }
    }
    return y[5];
}
