void
FFT_Fly(FFT_Setup *setup, float *buf)
{
    const int n = setup->n;
    const int m = n >> 1;
    const float pi = 3.14159265358979323846;
    float a, b, c, d, e, f, g, h;
    float x, y, w, w1;
    int i, j, k;

    w1 = pi / n;
    w = 2.0 * pi / n;
    a = 0.0;
    b = w;
    c = 0.0;
    d = w1;
    e = 0.0;
    f = 1.0;
    g = 0.0;
    h = -2.0 * pi / n;

    for (i = 0; i < m; i++) {
        x = buf[2 * i];
        y = buf[2 * i + 1];
        buf[2 * i] = x * f + y * g;
        buf[2 * i + 1] = x * g + y * f;
        a += h;
        b += h;
        c += h;
        d += h;
        e += h;
        f = cos(b) * f - cos(c) * g;
        g = cos(b) * g + cos(c) * f;
    }

    for (i = 0; i < m; i++) {
        j = m + i;
        k = n - i - 1;
        x = buf[i];
        y = buf[k];
        buf[i] = x * f + y * g;
        buf[k] = x * g - y * f;
        a += h;
        b += h;
        c += h;
        d += h;
        e += h;
        f = cos(b) * f - cos(c) * g;
        g = cos(b) * g + cos(c) * f;
    }

    for (i = 0; i < n; i++) {
        buf[i] *= 0.5;
    }
}
