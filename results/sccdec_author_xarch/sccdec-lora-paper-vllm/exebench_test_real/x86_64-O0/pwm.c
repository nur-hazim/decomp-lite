 void sub_1119(double *x, int n, double *p, double xbar, double ybar, int type) {
    int i;
    double xi, p1, p2, p3;
    p1 = p2 = p3 = 0.0;
    if (xbar == 0.0 && ybar == 0.0) {
        for (i = 1; i <= n; i++) {
            p1 += x[i - 1];
            if (type == 0) {
                p2 += x[i - 1] * (n - i);
                p3 += x[i - 1] * (n - i) * (n - i - 1);
            }
            if (type == 1) {
                p2 += x[i - 1] * (i - 1);
                p3 += x[i - 1] * (i - 1) * (i - 2);
            }
        }
    } else {
        for (i = 1; i <= n; i++) {
            p1 += x[i - 1];
            xi = (i + xbar) / (n + ybar);
            if (type == 0) {
                p2 += x[i - 1] * (1 - xi);
                p3 += x[i - 1] * (1 - xi) * (1 - xi);
            }
            if (type == 1) {
                p2 += x[i - 1] * xi;
                p3 += x[i - 1] * xi * xi;
            }
        }
    }
    p[0] = p1 / n;
    p[1] = p2 / n / (n - 1);
    p[2] = p3 / n / ((n - 1) * (n - 2));
}
