 float sub_112e(int *map, float *data, int w, int h, float x, float y, float dx, float dy) {
    int i, j, ix, iy;
    float sum = 0.0, n = 0.0;
    for (j = 0; j < 50; j++) {
        iy = (int) (y + j * dy + 0.5);
        for (i = 0; i < 50; i++) {
            ix = (int) (x + i * dx + 0.5);
            if (map[iy * w + ix] == 1 && iy >= 0 && iy < h && ix >= 0 && ix < w && map[iy * w + ix + 1] == 2) {
                sum += (data[iy * w + ix] - data[iy * w + ix + 1]) * (data[iy * w + ix] - data[iy * w + ix + 1]);
                n += 1.0;
            }
        }
    }
    if (n <= 0.0)
        return 1.0;
    return sum / n;
}
