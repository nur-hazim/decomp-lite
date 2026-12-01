 void sub_10f9(float *x, float *w) {
    int i, j, k;
    float x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i, wr, wi;
    for (i = 0; i < 4; i++) {
        x0r = x[0];
        x0i = x[1];
        x1r = x[2];
        x1i = x[3];
        x[0] = x0r + x1r;
        x[1] = x0i - x1i;
        x[2] = x0r - x1r;
        x[3] = x0i + x1i;
        x += 4;
    }
    for (i = 0; i < 4; i++) {
        x0r = x[0];
        x0i = x[1];
        x1r = x[2];
        x1i = x[3];
        x2r = x[4];
        x2i = x[5];
        x3r = x[6];
        x3i = x[7];
        x[0] = x0r + x2r;
        x[1] = x0i + x2i;
        x[2] = x1r + x3r;
        x[3] = x1i + x3i;
        x[4] = x0r - x2r;
        x[5] = x0i - x2i;
        x[6] = x1r - x3r;
        x[7] = x1i - x3i;
        x += 8;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            x0r = x[0];
            x0i = x[1];
            x1r = x[2];
            x1i = x[3];
            wr = w[j * 2];
            wi = w[j * 2 + 1];
            x2r = x[4];
            x2i = x[5];
            x3r = x[6];
            x3i = x[7];
            x[0] = x0r + (x2r * wr - x2i * wi);
            x[1] = x0i + (x2r * wi + x2i * wr);
            x[2] = x1r + (x3r * wr - x3i * wi);
            x[3] = x1i + (x3r * wi + x3i * wr);
            x += 4;
            w += 8;
        }
        x -= 16;
    }
    for (i = 0; i < 4; i++) {
        x0r = x[0];
        x0i = x[1];
        x1r = x[2];
        x1i = x[3];
        x[0] = x0r - x1i;
        x[1] = x0i + x1r;
        x[2] = x0r + x1i;
        x[3] = x0i - x1r;
        x += 4;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            x0r = x[0];
            x0i = x[1];
            x1r = x[2];
            x1i = x[3];
            wr = w[j * 2];
            wi = w[j * 2 + 1];
            x2r = x[4];
            x2i = x[5];
            x3r = x[6];
            x3i = x[7];
            x[0] = x0r + (x2r * wr - x2i * wi);
            x[1] = x0i + (x2r * wi + x2i * wr);
            x[2] = x1r + (x3r * wr - x3i * wi);
            x[3] = x1i + (x3r * wi + x3i * wr);
            x += 4;
            w += 8;
        }
        x -= 16;
    }
    for (i = 0; i < 4; i++) {
        x0r = x[0];
        x0i = x[1];
        x1r = x[2];
        x1i = x[3];
        x[0] = x0r - x1i;
        x[1] = x0i + x1r;
        x[2] = x0r + x1i;
        x[3] = x0i - x1r;
        x += 4;
    }
}
