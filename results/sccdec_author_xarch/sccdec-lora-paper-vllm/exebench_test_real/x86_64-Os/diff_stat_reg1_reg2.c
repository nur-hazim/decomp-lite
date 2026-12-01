 float sub_112c(int *map, float *data, int w, int h, float x, float y, float z, float dx, float dy, float dz, float r) {
    float sum = 0.0;
    float count = 0.0;
    int i, j;
    int ix, iy, iz;
    int ix1, iy1, iz1;
    int ix2, iy2, iz2;
    int ix3, iy3, iz3;
    int ix4, iy4, iz4;
    float d;
    for (i = 50; i < h - 50; i++) {
        ix = (int) (x + 50.5);
        iy = (int) (y + 50.5);
        iz = (int) (z + 50.5);
        ix1 = ix + i;
        iy1 = iy + i;
        iz1 = iz + i;
        ix2 = ix + i + 1;
        iy2 = iy + i;
        iz2 = iz + i;
        ix3 = ix + i;
        iy3 = iy + i + 1;
        iz3 = iz + i;
        ix4 = ix + i;
        iy4 = iy + i;
        iz4 = iz + i + 1;
        for (j = 50; j < w - 50; j++) {
            if (map[ix1 + j * w] == 1 && map[ix2 + j * w] == 1 && map[ix3 + j * w] == 1 && map[ix4 + j * w] == 1) {
                d = (data[ix1 + j * w] * dz - data[ix + j * w]) * (data[ix1 + j * w] * dz - data[ix + j * w]);
                sum += d;
                count += 1.0;
            }
            ix1++;
            ix2++;
            ix3++;
            ix4++;
        }
    }
    if (count >= 0.0) {
        return sum / count;
    } else {
        return -1.0;
    }
}
