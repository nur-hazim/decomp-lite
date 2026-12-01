uchar sub_10f9(uchar *a, uchar len) {
    uchar i;
    for (i = 0; i < len; i++) {
        if (a[i] + a[len - i - 1] == 0) {
            return 1;
        }
    }
    return 0;
}
