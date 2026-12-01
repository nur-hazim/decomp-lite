uchar sub_10f9(uchar *a, uchar b, uchar c) {
    uchar i;
    for (i = 0; i < c; i++) {
        if (a[i] < b) {
            a[i] = b;
        } else {
            return 0;
        }
    }
    return 0;
}
