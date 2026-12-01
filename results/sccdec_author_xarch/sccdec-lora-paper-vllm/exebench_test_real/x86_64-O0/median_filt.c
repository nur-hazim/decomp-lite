 float sub_118e(float *a) {
    int i, j, k, l;
    float b[9];
    for (i = 0; i < 9; i++)
        b[i] = 0.0;
    for (i = 0; i < 9; i++) {
        l = 1;
        for (j = i - 1; j >= 0; j--) {
            if (l == 1) {
                if (a[i] > b[j]) {
                    if (j == i - 1) {
                        b[i] = a[i];
                        l = 0;
                    } else {
                        for (k = i - 1; k >= j; k--)
                            b[k + 1] = b[k];
                        b[j + 1] = a[i];
                        l = 0;
                    }
                }
            }
        }
        if (l == 1) {
            for (k = i - 1; k >= 0; k--)
                b[k + 1] = b[k];
            b[0] = a[i];
        }
    }
    return b[4];
}
