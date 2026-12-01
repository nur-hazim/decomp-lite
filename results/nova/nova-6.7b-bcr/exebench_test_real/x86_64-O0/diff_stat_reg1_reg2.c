float func0(float a, float b, float c, float d, float e, int f[], float g[]) {
    int i, j, k, l, m, n;
    float o, p, q;
    o = 0;
    p = 0;
    for (i = 50; i < f[50] - 50; i++) {
        for (j = 50; j < f[50] - 50; j++) {
            k = i * a + b;
            l = j * c + d;
            for (m = 50; m < f[50] - 50; m++) {
                if (k >= 0 && k < f[50] && l >= 0 && l < f[50]) {
                    n = k * f[50] + l;
                    if (f[n] == 2) {
                        q = g[n] * e - g[k * f[50] + l];
                        o += q * q;
                        p++;
                    }
                }
            }
        }
    }
    return o / p;
}
