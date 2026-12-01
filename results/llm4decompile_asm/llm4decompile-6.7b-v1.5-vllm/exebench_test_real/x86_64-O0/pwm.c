void sub_1119(double *x, int n, double *p, double a, double b, int m)
{
    int i;
    double s1, s2, s3, t;

    s1 = s2 = s3 = 0.0;
    if (a == 0.0 && b == 0.0) {
        for (i = 1; i <= n; i++) {
            s1 += x[i - 1];
            if (m == 0) {
                s2 += x[i - 1] * (n - i);
                s3 += x[i - 1] * (n - i) * (n - i - 1);
            }
            if (m == 1) {
                s2 += x[i - 1] * (i - 1);
                s3 += x[i - 1] * (i - 1) * (i - 2);
            }
        }
    } else {
        for (i = 1; i <= n; i++) {
            s1 += x[i - 1];
            t = (i + a) / (n + b);
            if (m == 0) {
                s2 += x[i - 1] * (1.0 - t);
                s3 += x[i - 1] * (1.0 - t) * (1.0 - t);
            }
            if (m == 1) {
                s2 += x[i - 1] * t;
                s3 += x[i - 1] * t * t;
            }
        }
    }
    p[0] = s1 / n;
    p[1] = s2 / n / (n - 1);
    p[2] = s3 / n / (n - 1) / (n - 2);
}
