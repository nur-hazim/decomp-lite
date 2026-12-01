int sub_1120(double *x, double *y, int n, int m, int k, double a, double *c)
{
    int i;
    double b[2000];
    double d;

    if (n > 2000) {
 return 1;
    }
    switch (m) {
    case 1:
 c[0] = 1.0;
 break;
    case 2:
 c[0] = 0.0;
 break;
    default:
 return 2;
    }
    b[0] = (y[1] - y[0]) / (x[1] - x[0]) - a;
    for (i = 1; i < n - 1; i++) {
 d = (x[i + 1] - x[i]) / (x[i + 1] - x[i - 1]);
 b[i] = (b[i - 1] * d + (y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1])) / (1.0 + c[i - 1] * d);
 c[i] = (y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - d * b[i];
    }
    switch (k) {
    case 1:
 c[n - 1] = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) - a - b[n - 2] * 0.5;
 break;
    case 2:
 c[n - 1] = 0.0;
 break;
    default:
 return 3;
    }
    for (i = n - 1; i > 0; i--) {
 c[i - 1] = c[i] * c[i - 1] + b[i - 1];
    }
    return 0;
}
