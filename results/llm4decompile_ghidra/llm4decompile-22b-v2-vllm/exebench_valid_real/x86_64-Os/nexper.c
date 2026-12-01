void FUN_0010112c(int n, int *a, int *flag, int *first)
{
    int i, j, k, s, t, p, q;
    if (*flag == 0) {
        for (i = 1; i <= n; i++) {
            a[i] = i;
        }
        *flag = 1;
        *first = 1;
    } else {
        if (*first == 1) {
            s = a[2];
            a[2] = a[1];
            a[1] = s;
            *first = 0;
            if (a[n] == 1 && a[1] == n % 2 + 2) {
                for (i = 1; i <= n - 3; i++) {
                    if (a[i + 1] != a[i] + 1) {
                        return;
                    }
                }
                *flag = 0;
            }
        } else {
            s = 0;
            for (i = 1; i <= n; i++) {
                t = 0;
                for (j = 1; j <= i; j++) {
                    if (a[j] < a[i]) {
                        t++;
                    }
                }
                s += t;
                if (s % 2 == t * i) {
                    p = i;
                    q = t;
                } else {
                    break;
                }
            }
            t = a[1];
            s = (s + 1) % 2 * (n + 1);
            for (i = 1; i <= p; i++) {
                if ((a[i] - t) * (a[i] - s) < 0) {
                    s = a[i];
                    k = i;
                }
            }
            a[k] = t;
            a[p] = s;
            *first = 1;
        }
    }
}
