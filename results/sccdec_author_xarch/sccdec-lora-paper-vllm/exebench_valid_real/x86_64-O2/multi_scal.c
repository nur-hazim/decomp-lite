 void sub_1160(double *x, int *indx, int *irow, double *a, int *jcol, int *nzl, int *nzs, int i, int j, double *y) {
    int k, kk, l;
    double sum;
    sum = 0.0;
    k = irow[i];
    kk = nzl[j] - 1;
    for (l = irow[i]; l < irow[i + 1]; l++) {
        while (kk < nzs[j] - 1 && jcol[kk + 1] < indx[l]) {
            kk++;
        }
        if (jcol[kk] == indx[l]) {
            sum += x[l] * a[kk];
            *y = 1;
        }
    }
    *y = sum;
}
