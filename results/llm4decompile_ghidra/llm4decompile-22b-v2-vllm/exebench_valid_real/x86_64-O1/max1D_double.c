void max_abs_val(double *x, int n, double *ret)
{
    int i;

    ret[0] = -1;
    ret[1] = -1e100;
    for (i = 0; i < n; i++) {
        if (x[i] > ret[1]) {
            ret[0] = i;
            ret[1] = x[i];
        }
    }
}
