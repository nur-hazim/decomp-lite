 void sub_112c(double *x, int *indx, int *irow, double *a, int *jcol, int *jrow, int i, int j, int n, double *sum) {
    int ii, jj;
    double s;
    s = 0.0;
    ii = irow[i] - 1;
    jj = jrow[j] - 1;
    while (ii < irow[i] - 1 + n - 1 && jj < jrow[j] - 1 + n - 1) {
        if (indx[ii] == jcol[jj]) {
            s += x[ii] * a[jj];
            ii++;
            jj++;
            *sum = 1.0;
        } else if (indx[ii] < jcol[jj]) {
            ii++;
        } else {
            jj++;
        }
    }
    *sum = s;
}
