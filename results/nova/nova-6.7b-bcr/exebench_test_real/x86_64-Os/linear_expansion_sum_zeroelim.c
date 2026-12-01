void func0(int k, double *x, int n, double *w, double *nodes) {
    int i, j, l, m;
    double z, p1, p2;

    for (i = 0; i < k; i++) {
        for (j = 0; j < n; j++) {
            if (x[j] < w[i] && w[i] < x[j + 1]) {
                z = (w[i] - x[j]) / (x[j + 1] - x[j]);
                p1 = (1.0 - z) * x[j] + z * x[j + 1];
                p2 = (1.0 - z) * x[j + 1] + z * x[j];
                break;
            }
        }
        if (j == n) {
            if (w[i] < x[0]) {
                p1 = x[0];
                p2 = x[0];
            } else {
                p1 = x[n - 1];
                p2 = x[n - 1];
            }
        }
        for (l = 1; l <= k; l++) {
            for (m = 0; m < n; m++) {
                if (p1 < x[m] && x[m] < p2) {
                    z = (p1 - x[m]) / (x[m + 1] - x[m]);
                    p1 = (1.0 - z) * x[m] + z * x[m + 1];
                    p2 = (1.0 - z) * x[m + 1] + z * x[m];
                    break;
                }
            }
            if (m == n) {
                if (p1 < x[0]) {
                    p1 = x[0];
                    p2 = x[0];
                } else {
                    p1 = x[n - 1];
                    p2 = x[n - 1];
                }
            }
        }
        nodes[i] = p1;
    }
}
