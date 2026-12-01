void func0(double *y, int n, double *m, int k, double a, double b) {
    int i;
    double y_1 = 0, y_2 = 0, y_3 = 0;
    while (a == 0 || b == 0) {
        for (i = 1; i <= n; i++) {
            y_1 = y_1 + y[i - 1];
            y_2 = y_2 + i * y[i - 1];
            y_3 = y_3 + i * (n - i + 1) * y[i - 1];
        }
        m[0] = y_1 / n;
        m[1] = y_2 / n / (n - 1);
        m[2] = y_3 / n / (n - 1) / (n - 2);
        a = a + 1;
        b = b + 1;
    }
    while (k == 1) {
        y_1 = y_1 + y[i - 1];
        y_2 = y_2 + i * y[i - 1];
        y_3 = y_3 + i * (n - i + 1) * y[i - 1];
    }
}
