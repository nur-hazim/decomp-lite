void
calculate_moments(double *data, int n, double alpha, double beta, double *moments, int flag)
{
    int i;
    double moment1, moment2, moment3;
    double xi, xi_alpha, xi_beta;

    moment1 = 0.0;
    moment2 = 0.0;
    moment3 = 0.0;

    if (alpha == 0.0 && beta == 0.0) {
        for (i = 0; i < n; i++) {
            moment1 += data[i];
            if (flag == 0) {
                moment2 += data[i] * (n - 1 - i);
                moment3 += data[i] * (n - 1 - i) * (n - 2 - i);
            } else if (flag == 1) {
                moment2 += data[i] * i;
                moment3 += data[i] * i * (i - 1);
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            moment1 += data[i];
            xi = (i + 1 + alpha) / (n + alpha + beta);
            if (flag == 0) {
                moment2 += data[i] * (1.0 - xi);
                moment3 += data[i] * (1.0 - xi) * (1.0 - xi);
            } else if (flag == 1) {
                moment2 += data[i] * xi;
                moment3 += data[i] * xi * xi;
            }
        }
    }

    moment1 /= n;
    moment2 /= n;
    moment3 /= n;

    if (flag == 0) {
        moment2 /= (n - 1);
        moment3 /= ((n - 1) * (n - 2));
    } else if (flag == 1) {
        moment2 /= (n - 1);
        moment3 /= ((n - 2) * (n - 1));
    }

    moments[0] = moment1;
    moments[1] = moment2;
    moments[2] = moment3;
}
