uchar sub_10f9(float *p, uchar n, float v) {
    uchar i;
    for (i = 0; i < n; i++) {
        if (p[i] > v) {
            p[i] = v;
        } else {
            return i;
        }
    }
    return 0;
}
