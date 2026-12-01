uchar sub_10f9(float *p, float v, uchar n) {
    uchar i = 0;
    for (i = 0; i < n; i++) {
        if (p[i] > v) {
            p[i] = v;
        }
    }
    return 0;
}
