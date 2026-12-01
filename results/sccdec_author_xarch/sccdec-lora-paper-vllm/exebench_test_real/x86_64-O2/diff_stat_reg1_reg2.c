 float sub_1160(int *map, float *data, int w, int h, float x, float y, float dx, float dy, float s, float k) {
    int i, j, ix, iy, ix2, iy2;
    float d, d2 = 0.0;
    int n = 0;
    for (j = 50; j < h - 50; j++) {
        for (i = 50; i < w - 50; i++) {
            ix = (int) (x * i + 50.5);
            iy = (int) (y * j + 50.5);
            if (map[i + j * w] == 1 && ix >= 0 && ix < w && iy >= 0 && iy < h && map[ix + iy * w] == 2) {
                n++;
                ix2 = ix + i;
                iy2 = iy + j;
                d = (data[ix2 + iy2 * w] - data[i + j * w]) * k;
                d2 += d * d;
            }
        }
    }
    if (n <= 0)
        return 10000000.0;
    return d2 / n;
}
