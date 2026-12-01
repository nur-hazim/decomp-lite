void func0(int n, float v[]) {
    float a, b, c, d, e, f;
    int m;

    a = 1.0;
    b = 0.0;
    c = 0.0;
    d = 1.0;
    e = 0.0;
    f = 0.0;
    m = n >> 1;
    if (m == 2) {
        a = d * 0.5;
        b = b * 0.5;
        c = c * 0.5;
        d = a + d * 0.5;
        e = e * a + f * b;
        f = e * c + f * d;
        v[2] = v[2] * a + v[1] * b;
        v[1] = v[2] * c + v[1] * d;
    }
}
