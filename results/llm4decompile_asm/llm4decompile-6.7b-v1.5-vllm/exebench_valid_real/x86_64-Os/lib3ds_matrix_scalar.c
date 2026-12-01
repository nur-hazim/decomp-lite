void sub_10f9(float *a, float b) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            a[i * 4 + j] *= b;
        }
    }
}
