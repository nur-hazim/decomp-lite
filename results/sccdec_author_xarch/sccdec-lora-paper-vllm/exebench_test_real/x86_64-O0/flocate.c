 int sub_116e(float *p, int n, float x) {
    int i = 0, j = 0, k = 0, l = 0, m = 0;
    k = 0;
    i = n + 1;
    if (n == 1)
        m = 1;
    else if (p[1] > p[0]) {
        m = 1;
        p--;
    } else {
        j = (i + k) >> 1;
        if (p[j] <= x || (m == 1 && p[j] >= x))
            k = j;
        else
            i = j;
    }
    if (i - k <= 1) {
        if (p[1] == x)
            l = 1;
        else if (p[n] == x)
            l = n - 1;
        else
            l = k;
    }
    l--;
    return l;
}
