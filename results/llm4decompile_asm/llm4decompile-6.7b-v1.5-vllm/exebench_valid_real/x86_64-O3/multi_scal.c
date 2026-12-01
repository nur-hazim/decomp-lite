void sub_1160(double *x, int *indx, int *x_len, double *y, int *y_len, int *ptr, int *dims, int *i, int *j, double *sum) {

    int i_val, j_val;
    double sum_val;

    sum_val = 0.0;
    for (i_val = x_len[*i] - 1; i_val < x_len[*i + 1] - 1; i_val++) {
        for (j_val = ptr[*j] - 1; j_val < ptr[*j + 1] - 1; j_val++) {
            if (indx[i_val] == y_len[j_val]) {
                sum_val += x[i_val] * y[j_val];
                *dims = 1;
            }
        }
    }
    *sum = sum_val;
}
