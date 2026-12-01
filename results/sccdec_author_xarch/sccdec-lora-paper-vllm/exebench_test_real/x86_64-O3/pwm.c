 void
assistant(double *x, int n, double a, double b, double *out, int type)
{
    int i;
    double sum, sum2, sum3, xi, xi1, xi2, xi3;

    if (a == 0 && b == 0)
        return;
    sum = sum2 = sum3 = 0;
    for (i = 0; i < n; i++) {
        xi = x[i];
        xi1 = i + 1;
        xi2 = i * xi;
        xi3 = xi2 * i;
        sum += xi;
        sum2 += xi1 * xi;
        sum3 += xi2;
    }
    if (type == 0) {
        out[0] = sum / n;
        out[1] = sum2 / n;
        out[2] = sum3 / n;
    } else if (type == 1) {
        sum2 += a;
        sum3 += a * sum;
        for (i = 1; i < n; i++) {
            xi = x[i - 1];
            xi1 = i + a;
            xi2 = xi * xi1;
            sum += xi;
            sum2 += xi2;
            sum3 += xi2 * (1 - xi1);
        }
        out[0] = sum / (n + a);
        out[1] = sum2 / (n + a);
        out[2] = sum3 / (n + a);
    } else {
        sum2 += b;
        sum3 += b * sum;
        for (i = 1; i < n; i++) {
            xi = x[i - 1];
            xi1 = i + b;
            xi2 = xi * xi1;
            sum += xi;
            sum2 += xi2;
            sum3 += xi2 * (1 - xi1);
        }
        out[0] = sum / (n + b);
        out[1] = sum2 / (n + b);
        out[2] = sum3 / (n + b);
    }
    out[3] = sum3 / (n - 1) / (n - 2) / n;
}
