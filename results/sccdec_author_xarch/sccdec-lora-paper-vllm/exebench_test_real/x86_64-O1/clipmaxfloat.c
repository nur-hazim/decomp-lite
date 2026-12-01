uchar sub_10f9(float *p, long n, float x) {
    long i;
    for (i = 0; i < n; i++) {
        if (p[i] > x) {
            p[i] = x;
        }
    }
    return 0;
}
