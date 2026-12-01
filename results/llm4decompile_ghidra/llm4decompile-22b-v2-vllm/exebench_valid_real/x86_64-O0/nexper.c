void FUN_0010116e(int n, int *p, int *pn, int *pflag)
{
    int i, j, k, t, u, v, w, x, y, z;

    if (*pn == 0) {
        for (i = 1; i <= n; i++) {
            p[i] = i;
        }
        *pn = 1;
        *pflag = 1;
    } else if (*pflag == 1) {
        t = p[1];
        p[1] = p[2];
        p[2] = t;
        *pflag = 0;
        if (p[n] == 1 && p[1] == (n % 2) + 2) {
            for (i = 1; i <= n - 3; i++) {
                if (p[i + 1] != p[i] + 1) {
                    return;
                }
            }
            *pn = 0;
        }
    } else {
        u = 0;
        for (i = 2; i <= n; i++) {
            w = p[i];
            x = i - 1;
            y = 0;
            for (j = 1; j <= x; j++) {
                if (p[j] > w) {
                    y++;
                }
            }
            u += y;
            if (y != (u % 2) * x) {
                z = (u + 1) % 2 * (n + 1);
                for (j = 1; j <= x; j++) {
                    t = p[j] - w;
                    v = p[j] - z;
                    if ((t >= 0 && v < 0) || (t < 0 && v >= 0)) {
                        z = p[j];
                        k = j;
                    }
                }
                p[k] = w;
                p[i] = z;
                *pflag = 1;
                return;
            }
        }
        *pn = 0;
    }
}
