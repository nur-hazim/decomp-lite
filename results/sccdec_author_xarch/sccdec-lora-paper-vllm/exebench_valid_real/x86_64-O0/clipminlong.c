uchar sub_10f9(uchar *a, uchar b, uchar c) {
    uchar i = 0;
    for (i = 0; i < c; i++) {
        if (a[i] > b) {
            a[i] = b;
        }
    }
    return 0;
}
