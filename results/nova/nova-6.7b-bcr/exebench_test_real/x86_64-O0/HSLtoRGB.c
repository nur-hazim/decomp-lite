void func0(float x, float y, float z, float *out) {
    float t, a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p;
    for (;;) {
        if (y == 0) {
            if (x!= 0)
                out[0] = z;
            if (x!= 0)
                out[1] = z;
            if (x!= 0)
                out[2] = z;
        }
        if (z < -1.0 / 3.0)
            break;
        t = z + z + z;
        a = t * (t * t + 1.0f) / 6.0f;
        b = t * (t * t - 1.0f) / 6.0f;
        c = t * t * t / 2.0f;
        d = t * t * t * t / 4.0f;
        e = t * t * t * t * t / 10.0f;
        f = t * t * t * t * t * t / 20.0f;
        g = t * t * t * t * t * t * t / 30.0f;
        h = t * t * t * t * t * t * t * t / 40.0f;
        i = t * t * t * t * t * t * t * t * t / 50.0f;
        j = t * t * t * t * t * t * t * t * t * t / 60.0f;
        k = t * t * t * t * t * t * t * t * t * t * t / 70.0f;
        l = t * t * t * t * t * t * t * t * t * t * t * t / 80.0f;
        m = t * t * t * t * t * t * t * t * t * t * t * t * t / 90.0f;
        n = t * t * t * t * t * t * t * t * t * t * t * t * t * t / 100.0f;
        o = t * t * t * t * t * t * t * t * t * t * t * t * t * t * t / 110.0f;
        p = t * t * t * t * t * t * t * t * t * t * t * t * t * t * t * t /
            120.0f;
        if (x!= 0)
            out[0] = a + b + c + d + e + f + g + h + i + j + k + l + m + n +
                     o + p;
        if (y!= 0)
            out[1] = a - b + c - d + e - f + g - h + i - j + k - l + m - n +
                     o + p;
        if (z!= 0)
            out[2] = a - b - c + d + e - f - g + h + i - j + k + l - m + n +
                     o + p;
    }
}
