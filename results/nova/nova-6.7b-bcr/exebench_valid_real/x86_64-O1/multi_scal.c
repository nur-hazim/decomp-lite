static void func0(const double *x, const int *x_stride,
                           const double *y, const int *y_stride,
                           double *out, const int *out_stride,
                           const double *coeffs, int *n_coeffs,
                           int xy_max)
{
    int i, j, k;
    double sum = 0;

    i = coeffs[*n_coeffs];
    j = coeffs[*n_coeffs + 1] - 1;
    k = coeffs[*n_coeffs + 2] - 1;

    for (; i < xy_max; i++) {
        if (j >= *x_stride) {
            j = 0;
            k++;
            if (k >= *y_stride)
                break;
        }
        if (x[i]!= y[k]) {
            if (x[i] < y[k])
                i++;
            continue;
        }
        sum += x[i] * out[k];
        j++;
    }

    out[0] = sum;
    *n_coeffs = 1;
}
