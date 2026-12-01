 void sub_112e(double *x, int *indx, int *irow, double *val, int *jcol, int *ptr, int n, int nnz, int i, int j, double *sum, int *flag) {
    int k, kk, k1, k2;
    double s;
    k1 = irow[i] - 1;
    k2 = ptr[j] - 1;
    s = 0.0;
    for (k = k1; k < irow[i + 1] - 1; k++) {
        while (jcol[k] > k2) {
            k2++;
        }
        if (indx[k] == jcol[k2]) {
            s += x[k] * val[k2];
            *flag = 1;
        } else if (indx[k] < jcol[k2]) {
            k1++;
        } else {
            k2++;
        }
    }
    *sum = s;
}
