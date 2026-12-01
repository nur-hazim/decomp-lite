void func0(double *v, int n, double x, int *i, int *j) {
    int k, l, found = 0;

    if (n == 0) {
        *i = *j = -1;
        return;
    }

    for (k = 0; k < n; k++) {
        if (x <= v[k]) {
            *j = k;
            found = 1;
            break;
        }
    }

    if (!found) {
        *j = k - 1;
    }

    if (*j < 0) {
        *i = *j = -1;
        return;
    }

    for (l = *j; l >= 0; l--) {
        if (x > v[l]) {
            *i = l;
            found = 1;
            break;
        }
    }

    if (!found) {
        *i = l + 1;
    }
}
