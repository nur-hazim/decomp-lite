 void sub_1160(double *x, int *indx, int *irow, double *a, int *jcol, int *nzl, int *nzs, int i, int j, int *found, double *sum) {
    int k, l, m;
    double s;
    s = 0.0;
    if (irow[i] < irow[i + 1]) {
        k = irow[i] - 1;
        l = nzl[j] - 1;
        while (k < irow[i + 1] - 1 && l < nzl[j + 1] - 1) {
            if (indx[k] == jcol[l]) {
                s += x[k] * a[l];
                k++;
                l++;
                *found = 1;
            } else if (indx[k] < jcol[l]) {
                k++;
            } else {
                l++;
            }
        }
    }
    *sum = s;
}
