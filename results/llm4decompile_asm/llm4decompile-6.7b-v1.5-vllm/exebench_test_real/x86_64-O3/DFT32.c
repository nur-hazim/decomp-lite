void
mat_invert(float *m, float *out)
{
    float tmp[16];
    int i, j, k;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[i * 4 + j] = 0;
            for (k = 0; k < 4; k++) {
                tmp[i * 4 + j] += m[k * 4 + j] * m[i * 4 + k];
            }
        }
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            out[i * 4 + j] = 0;
            for (k = 0; k < 4; k++) {
                out[i * 4 + j] += m[i * 4 + k] * tmp[k * 4 + j];
            }
        }
    }
}
