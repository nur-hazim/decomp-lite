void
moments(double *data, int n, double x0, double dx, double *mom, int dir)
{
    int i;
    double x, x2, x3, x4;
    double sum, sum2, sum3, sum4;

    if (x0 == 0.0 && dx == 0.0) {
 for (i = 0, sum = 0.0, sum2 = 0.0, sum3 = 0.0, sum4 = 0.0; i < n; i++) {
     x = data[i];
     sum += x;
     sum2 += x * (i + 1);
     sum3 += x * (i + 1) * (i + 1);
     sum4 += x * (i + 1) * (i + 1) * (i + 1);
 }
    } else {
 for (i = 0, sum = 0.0, sum2 = 0.0, sum3 = 0.0, sum4 = 0.0; i < n; i++) {
     x = data[i];
     x2 = (x0 + (i + 1) * dx) / (x0 + (i + 1) * dx);
     sum += x;
     sum2 += x * x2;
     sum3 += x * x2 * x2;
     sum4 += x * x2 * x2 * x2;
 }
    }
    mom[0] = sum / n;
    mom[1] = sum2 / n;
    mom[2] = sum3 / n;
    mom[3] = sum4 / n;
    if (dir == 0) {
 mom[1] /= mom[0];
 mom[2] /= mom[0];
 mom[3] /= mom[0];
    } else if (dir == 1) {
 mom[1] /= (n - 1);
 mom[2] /= (n - 1) * (n - 1);
 mom[3] /= (n - 1) * (n - 1) * (n - 1);
    }
}
