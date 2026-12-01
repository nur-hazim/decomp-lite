 void sub_10f9(float *a, float *b) {
    int i;
    for (i = 0; i < 3; i++) {
        if (a[i] < b[i]) {
            a[i] = b[i];
        }
    }
}
