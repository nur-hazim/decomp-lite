 void sub_10f9(float *x, int n, int m, float a) {
    int i, j, k, l;
    float s1, s2, s3;
    if (m % 2 == 0)
        m--;
    k = m / 2;
    l = n - k;
    for (i = -k; i < l; i++) {
        s1 = 0.0;
        s2 = 0.0;
        s3 = 0.0;
        for (j = i; j < k; j++) {
            s1 += x[j * 4] * x[(j + 1) * 4];
            s2 += x[j * 4 + 1] * x[(j + 1) * 4 + 1];
            s3 += x[j * 4 + 2] * x[(j + 1) * 4 + 2];
        }
        x[(i + k) * 4] = (1.0 - a) * x[(i + k) * 4] + a * s1 / k;
        x[(i + k) * 4 + 1] = (1.0 - a) * x[(i + k) * 4 + 1] + a * s2 / k;
        x[(i + k) * 4 + 2] = (1.0 - a) * x[(i + k) * 4 + 2] + a * s3 / k;
    }
}
