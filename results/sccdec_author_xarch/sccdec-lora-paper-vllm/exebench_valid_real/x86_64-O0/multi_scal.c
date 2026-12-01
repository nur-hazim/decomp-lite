 void sub_116e(double *x, int *ia, int *ja, double *a, int *ib, int *jb, int n, int m, int i, int j, double *y) {
    int ii, jj;
    double sum = 0.0;
    for (ii = ja[i] - 1, jj = jb[j] - 1; ii < ja[i + 1] - 1 && jj < jb[j + 1] - 1; ii++, jj++) {
        if (ia[ii] == ib[jj]) {
            sum += x[ii] * a[jj];
            ii++;
            jj++;
            *y = 1;
        } else if (ia[ii] < ib[jj]) {
            ii++;
        } else {
            jj++;
        }
    }
    *y = sum;
}
