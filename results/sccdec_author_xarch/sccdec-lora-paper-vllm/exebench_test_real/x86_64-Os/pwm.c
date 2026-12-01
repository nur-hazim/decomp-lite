 void sub_10f9(double *x, int n, double a, double b, double *out, int flag) {
    double sum_x = 0;
    double sum_x2 = 0;
    double sum_x3 = 0;
    double sum_x4 = 0;
    double p;
    int i;
    if (a == 0 && b == 0) {
        for (i = 1; i <= n; i++) {
            sum_x += x[i - 1];
            if (flag == 0) {
                sum_x2 += (n - i + 1) * x[i - 1];
            } else if (flag == 1) {
                sum_x2 += (i - 1) * x[i - 1];
                sum_x3 += (i - 1) * (i - 2) * x[i - 1];
            }
        }
    } else {
        for (i = 1; i <= n; i++) {
            p = (double) (i + a) / (n + b);
            sum_x += x[i - 1];
            if (flag == 0) {
                sum_x2 += (n - i + 1) * x[i - 1] * (1 - p) * (1 - p);
                sum_x4 += (n - i + 1) * x[i - 1] * (1 - p) * (1 - p) * (1 - p) * (1 - p);
            } else if (flag == 1) {
                sum_x2 += p * x[i - 1];
                sum_x3 += p * p * x[i - 1];
            }
        }
    }
    out[0] = sum_x / n;
    out[1] = sum_x2 / (n * (n - 1));
    out[2] = sum_x3 / (n * (n - 1) * (n - 2));
}
