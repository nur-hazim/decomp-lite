 void sub_10f9(float *x, int n, int m, float a) {
    int i, j;
    float s0, s1, s2;
    if (m % 2 == 0) {
        m--;
    }
    for (i = m / 2; i < n + m / 2; i++) {
        s0 = 0.0;
        s1 = 0.0;
        s2 = 0.0;
        for (j = -m / 2; j < m / 2; j++) {
            s0 += x[(i + j) * 64 + 27] * a;
            s1 += x[(i + j) * 64 + 28] * a;
            s2 += x[(i + j) * 64 + 29] * a;
        }
        s0 /= m;
        s1 /= m;
        s2 /= m;
        x[i * 64 + 27] = x[i * 64 + 27] * (1.0 - a) + s0;
        x[i * 64 + 28] = x[i * 64 + 28] * (1.0 - a) + s1;
        x[i * 64 + 29] = x[i * 64 + 29] * (1.0 - a) + s2;
    }
}
