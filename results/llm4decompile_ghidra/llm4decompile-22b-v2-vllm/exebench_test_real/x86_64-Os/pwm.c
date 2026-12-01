void
moments(double *data,
        int n,
        double a,
        double b,
        int normal,
        double *mom)
{
    int i;
    double dbar, x, s2, s3;

    dbar = 0.0;
    s2 = 0.0;
    s3 = 0.0;
    for (i = 1; i <= n; i++) {
        dbar += data[i - 1];
        if (a == 0.0 && b == 0.0) {
            if (normal == 0) {
                x = data[i - 1] * (n - i);
                s2 += x;
                s3 += x * (n - 1 - i);
            } else if (normal == 1) {
                x = data[i - 1] * (i - 1);
                s2 += x;
                s3 += x * (i - 2);
            }
        } else {
            x = ((double) i + a) / (n + b);
            if (normal == 0) {
                x = data[i - 1] * (1.0 - x);
                s2 += x;
                s3 += x * (1.0 - x);
            } else if (normal == 1) {
                x = data[i - 1] * x;
                s2 += x;
                s3 += x * x;
            }
        }
    }
    mom[0] = dbar / (double) n;
    mom[1] = s2 / (double) n / (double) (n - 1);
    mom[2] = s3 / (double) n / (double) (n - 1) / (double) (n - 2);
}
