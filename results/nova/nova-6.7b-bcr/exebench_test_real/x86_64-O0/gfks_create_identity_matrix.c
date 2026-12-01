void func0(float *y) {
    int t1;
#pragma omp parallel for private(t1)
    for (t1 = 0; t1 <= 15; t1++) {
        y[t1] = 0.0f;
    }
    for (t1 = 0; t1 <= 15; t1 += 5) {
        y[t1] = 2.0f;
    }
}
