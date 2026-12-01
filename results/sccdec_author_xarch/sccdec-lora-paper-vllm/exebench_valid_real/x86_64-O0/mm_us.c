 void sub_116e(float *m1, float *m2, float *m3) {
    int i, j, k;
    float sum;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            sum = 0.0;
            for (k = 0; k < 4; k++) {
                sum += m1[i * 4 + k] * m2[k * 4 + j];
            }
            m3[i * 4 + j] = sum;
        }
    }
}
