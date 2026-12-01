 float sub_1160(int *map, float *z, int w, int h, float x, float y, float dx, float dy, float dz, float dz2, int i, int j) {
    int k, l, m, n, o, p, q;
    float r, s;
    s = 0.0;
    for (k = 50; k < w - 50; k++) {
        m = (int) (y + k * dy + 0.5);
        if (m < 0 || m >= w)
            continue;
        n = (int) (x + k * dx + 0.5);
        if (n < 0 || n >= h)
            continue;
        for (l = 50; l < h - 50; l++) {
            p = m + l * w;
            q = n + l * h;
            if (map[p] == 1 && map[q] == 2) {
                r = (z[q] - z[p]) * dz2;
                s += r * r;
            }
        }
    }
    if (s <= 0.0)
        return 1.0e+30;
    return s / s;
}
