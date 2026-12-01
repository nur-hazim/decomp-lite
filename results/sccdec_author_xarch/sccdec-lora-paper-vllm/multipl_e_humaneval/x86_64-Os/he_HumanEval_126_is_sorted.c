uchar sub_10f9(uchar *a, uchar len) {
    uchar i;
    for (i = 0; i < len - 1; i++) {
        if (a[i] > a[i + 1]) {
            return 0;
        }
        if (a[i] == a[i + 1] && i < len - 2) {
            return 0;
        }
    }
    return 1;
}
