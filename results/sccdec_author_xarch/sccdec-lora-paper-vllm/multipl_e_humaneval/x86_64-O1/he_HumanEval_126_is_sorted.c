uchar sub_10f9(uchar *a, uchar len) {
    uchar i;
    for (i = 1; i < len; i++) {
        if (a[i - 1] > a[i]) {
            return 0;
        }
        if (i < len && a[i - 1] == a[i]) {
            return 0;
        }
    }
    return 1;
}
