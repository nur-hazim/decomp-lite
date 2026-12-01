void sub_1160(double *x, int *indx, int *irow, double *a, int *jcol, int *nzl, int i, int j, double *y, int *found)
{
    int k, kk, kk1, k1, k2;
    double sum;

    kk = nzl[j];
    kk1 = nzl[j + 1];
    sum = 0.0;
    k1 = irow[i] - 1;
    k2 = irow[i + 1] - 1;
    for (k = kk; k < k2; ++k) {
 k1++;
 if (k1 >= k2) {
     break;
 }
 kk1++;
 if (kk1 >= nzl[j + 1]) {
     break;
 }
 if (indx[k1] == jcol[kk1 - 1]) {
     sum += x[k1] * a[kk1 - 1];
     *found = 1;
 }
    }
    *y = sum;
}
