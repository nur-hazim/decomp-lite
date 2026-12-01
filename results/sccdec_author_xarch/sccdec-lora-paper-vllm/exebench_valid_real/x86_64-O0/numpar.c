 void sub_118e(double *x, int *n, int *k) {
    int i, j, l, m;
    int a = -1;
    int b = 0;
    int c = 0;
    int d[*n];
    double e;
    m = -1;
    e = 0.0;
    while (a < *n - 1) {
        a++;
        b = 0;
        while (b < m) {
            if (d[b] == a) {
                a++;
                b++;
            }
        }
        c = a + 1;
        while (c < *n) {
            b = 0;
            while (b < m) {
                if (d[b] == c) {
                    c++;
                    b++;
                }
            }
            e = x[a] - x[c];
            if (e < 0.0) {
                e = -e;
            }
            if (e == 0.0) {
                m++;
                d[m] = c;
                *k = *k - 1;
            }
            c++;
        }
    }
}
