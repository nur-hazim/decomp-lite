void func0(double *y, int *n, int *k) {
    int i, j, l, m, n1, n2;
    double d;

    n1 = -1;
    n2 = 0;
    l = 0;
    while (1) {
        n1++;
        n2 = 0;
        while (n2 < n1) {
            if (y[n2] == n1)
                n2++;
            else
                break;
        }
        l = n2 + 1;
        if (l >= *n)
            break;
        n2 = -1;
        while (++n2 < n1) {
            if (y[n2] == l)
                l++;
        }
        if (l >= *n)
            break;
    }
}
