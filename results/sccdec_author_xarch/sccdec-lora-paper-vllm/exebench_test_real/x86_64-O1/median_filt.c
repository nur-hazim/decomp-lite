 float sub_114e(float *x) {
    int i, j, k;
    float a[10];
    for (i = 0; i < 10; i++)
        a[i] = 0.0;
    for (i = 0; i < 9; i++) {
        for (j = i; j >= 0; j--) {
            if (a[j] < x[i]) {
                for (k = j + 1; k > i; k--)
                    a[k] = a[k - 1];
                a[i] = x[i];
                break;
            }
        }
    }
    return a[10 - 1];
}
