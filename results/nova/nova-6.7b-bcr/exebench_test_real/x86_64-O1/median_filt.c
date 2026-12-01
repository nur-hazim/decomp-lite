float func0(float *a) {
    int i, j, k, l;
    float t;
    float b[9];
    for (i = 0; i < 9; i++)
        b[i] = 0;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9; j++) {
            if (j > i) {
                for (k = i; k < 9; k++) {
                    if (k == i)
                        t = a[k + 10 * k];
                    else
                        a[k - 1] = a[k];
                }
                a[9 - 1] = t;
            } else if (j < i) {
                for (l = i; l > 0; l--) {
                    if (l == i)
                        t = a[l - 1];
                    else
                        a[l + 1] = a[l];
                }
                a[0] = t;
            }
        }
    }
    return a[4];
}
