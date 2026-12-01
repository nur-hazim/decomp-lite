 void sub_10f9(double *m, float *v) {
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            v[i * 4 + j] = (float)m[i * 4 + j];
        }
    }
    v[12] = 0.0f;
    v[11] = 0.0f;
    v[3] = 0.0f;
    v[15] = 1.0f;
}
