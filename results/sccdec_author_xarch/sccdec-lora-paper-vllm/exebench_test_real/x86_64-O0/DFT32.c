 void sub_10f9(float *x, float *w) {
    int i, j, k;
    float x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
    for (i = 0; i < 32; i += 4) {
        x0r = x[i];
        x0i = x[i + 1];
        x1r = x[i + 2];
        x1i = x[i + 3];
        x2r = x0r + x1r;
        x2i = x0i - x1i;
        x3r = x1r + x0i;
        x3i = x1i - x0i;
        x[i] = x2r + x3r;
        x[i + 2] = x2r - x3r;
        x[i + 1] = x2i + x3i;
        x[i + 3] = x2i - x3i;
    }
    for (i = 0; i < 32; i += 8) {
        x0r = x[i];
        x0i = x[i + 2];
        x[i] = x0r + x0i;
        x[i + 2] = x0r - x0i;
        x0r = x[i + 1];
        x0i = x[i + 3];
        x[i + 1] = x0r + x0i;
        x[i + 3] = x0r - x0i;
        for (j = 1; j < 4; j++) {
            x1r = w[j];
            x1i = w[j + 4];
            x0r = x[i + j];
            x0i = x[i - j + 8];
            x2r = x[i + j + 8] * x1i + x[i - j + 16] * x1r;
            x2i = x[i + j + 8] * x1r - x[i - j + 16] * x1i;
            x[i + j] = x0r + x2r;
            x[i + j + 8] = x0r - x2r;
            x[i - j + 8] = x0i + x2i;
            x[i - j + 16] = x0i - x2i;
        }
    }
    for (j = 1; j < 8; j++) {
        x1r = w[j];
        x1i = w[j + 4];
        x0r = x[j];
        x0i = x[-j + 8];
        x2r = x[j + 8] * x1i + x[-j + 16] * x1r;
        x2i = x[j + 8] * x1r - x[-j + 16] * x1i;
        x[j] = x0r + x2r;
        x[j + 8] = x0r - x2r;
        x[-j + 8] = x0i + x2i;
        x[-j + 16] = x0i - x2i;
    }
}
