int
__attribute__((visibility("hidden")))
merge_arrays(int na, double *a, int nb, double *b, double *c)
{
    int i, j, k, nc;
    double s, t;

    i = 0;
    j = 0;
    k = 0;
    if (a[0] < b[0]) {
        s = a[0];
        i++;
    } else {
        s = b[0];
        j++;
    }
    nc = 1;
    t = s;
    while (i < na || j < nb) {
        if (i < na && (j >= nb || a[i] < b[j])) {
            s += a[i];
            t = s - a[i];
            s -= t;
            i++;
        } else {
            s += b[j];
            t = s - b[j];
            s -= t;
            j++;
        }
        if (t != 0.0) {
            c[k] = t;
            k++;
        }
        nc++;
    }
    if (s != 0.0) {
        c[k] = s;
        k++;
    }
    if (s == 0.0 && k == 0) {
        c[0] = 0.0;
        k++;
    }
    return k;
}
