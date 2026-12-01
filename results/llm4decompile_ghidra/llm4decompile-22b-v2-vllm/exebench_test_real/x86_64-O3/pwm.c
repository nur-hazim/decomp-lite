void
moments(double *data, int n, double a, double b, int corr, double *mom)
{
    int i;
    double sum1 = 0.0, sum2 = 0.0, sum3 = 0.0, fac;

    if (a == 0.0 && b == 0.0) {
        if (corr == 0) {
            for (i = 0; i < n; i++) {
                sum1 += data[i];
                sum2 += data[i] * (n - 1 - i);
                sum3 += data[i] * (n - 1 - i) * (n - 2 - i);
            }
        } else if (corr == 1) {
            for (i = 0; i < n; i++) {
                sum1 += data[i];
                sum2 += data[i] * i;
                sum3 += data[i] * i * (i - 1);
            }
        } else {
            for (i = 0; i < n; i++)
                sum1 += data[i];
        }
    } else {
        if (corr == 0) {
            for (i = 0; i < n; i++) {
                fac = 1.0 - ((double)(i + 1) + a) / (n + b);
                sum1 += data[i];
                sum2 += data[i] * fac;
                sum3 += data[i] * fac * fac;
            }
        } else if (corr == 1) {
            for (i = 0; i < n; i++) {
                fac = ((double)(i + 1) + a) / (n + b);
                sum1 += data[i];
                sum2 += data[i] * fac;
                sum3 += data[i] * fac * fac;
            }
        } else {
            for (i = 0; i < n; i++)
                sum1 += data[i];
        }
    }

    mom[0] = sum1 / n;
    mom[1] = sum2 / n / (n - 1);
    mom[2] = sum3 / n / ((n - 1) * (n - 2));
}
