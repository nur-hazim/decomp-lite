float sub_1160(int *mask, float *data, int nx, int ny, float x0, float y0, float dx, float dy, float factor, float bkg) {
    int i, j, i0, j0, i1, j1, i2, j2;
    float sum, sum2;

    sum = 0.0;
    sum2 = 0.0;
    for (i = 50; i < nx - 50; i++) {
        i0 = (int) (i * dx + x0 + 0.5);
        i1 = i0 + 50;
        i2 = i0 + 1;
        if (i2 < 0 || i2 >= nx)
            continue;
        j0 = (int) (i * dy + y0 + 0.5);
        j1 = j0 + 50;
        j2 = j0 + 1;
        if (j2 < 0 || j2 >= ny)
            continue;
        if (mask[i0 + j0 * nx] == 1 && mask[i1 + j0 * nx] == 2 && mask[i0 + j1 * nx] == 2 && mask[i1 + j1 * nx] == 2) {
            sum2 += 1.0;
            sum += (data[i0 + j0 * nx] * factor - data[i1 + j1 * nx]) * (data[i0 + j0 * nx] * factor - data[i1 + j1 * nx]);
        }
    }
    if (sum2 <= 0.0)
        return 1.0e35;
    return sum / sum2;
}
