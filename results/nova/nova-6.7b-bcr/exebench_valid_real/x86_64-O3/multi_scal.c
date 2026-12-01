void func0(double *x, int *ia, int *ja, double *a, int *ja1, int *m,
             int *n, double *b, int *ip, double *wk, int *iwk, int *iflag) {
    int i, j, k;
    double s;

    
    i = ja1[ia[i]];
    j = ia[i];
    s = 0.0;
    while (j <= ja[i] - 1) {
        if (ja1[j] - 1 < j) {
            k = ja1[j] - 1;
            while (k <= ja[j] - 1) {
                if (ia[k] == i) {
                    s += a[ja1[j]] * x[i];
                    *iflag = 1;
                }
                k++;
            }
        } else {
            k = ja1[j];
            while (k <= ja[j] - 1) {
                if (ia[k] == i) {
                    s += a[ja1[j]] * x[i];
                    *iflag = 1;
                }
                k++;
            }
        }
        j++;
    }
    b[i] = s;
    return;
}
