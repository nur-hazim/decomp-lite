void sub_10f9(double *x, int n, double a, double b, double *s, int m)
{
    int i;
    double s1, s2, s3, s4, s5, s6;

    if (a == 0.0 && b == 0.0) {
        s1 = 0.0;
        s2 = 0.0;
        s3 = 0.0;
    } else {
        s1 = 0.0;
        s2 = 0.0;
        s3 = 0.0;
        for (i = 0; i < n; i++) {
            s1 += x[i];
            if (m == 0) {
                s2 += x[i] * (n - i - 1);
                s3 += x[i] * (n - i - 1) * (n - i - 1);
            } else if (m == 1) {
                s2 += x[i] * i;
                s3 += x[i] * i * i;
            } else {
                s2 += x[i] * (a + i) / (b + n);
                s3 += x[i] * (a + i) / (b + n) * (a + i) / (b + n);
            }
        }
    }
    s[0] = s1 / n;
    s[1] = s2 / n / (n - 1);
    s[2] = s3 / n / (n - 1) / (n - 2);
}
