 void sub_10f9(float *x, int n, int m, float a) {
    int i, j, k;
    float s0, s1, s2;
    if (m % 2 == 0)
        m--;
    m /= 2;
    for (i = m; i < n - m; i++) {
        s0 = 0.0;
        s1 = 0.0;
        s2 = 0.0;
        for (j = -m; j <= m; j++) {
            k = i + j;
            s0 += x[k] * x[k + m * 4];
            s1 += x[k + 1] * x[k + m * 4 + 1];
            s2 += x[k + 2] * x[k + m * 4 + 2];
        }
        x[i + m * 4] = x[i + m * 4] * (1.0 - a) + s0 / m;
        x[i + m * 4 + 1] = x[i + m * 4 + 1] * (1.0 - a) + s1 / m;
        x[i + m * 4 + 2] = x[i + m * 4 + 2] * (1.0 - a) + s2 / m;
    }
}
