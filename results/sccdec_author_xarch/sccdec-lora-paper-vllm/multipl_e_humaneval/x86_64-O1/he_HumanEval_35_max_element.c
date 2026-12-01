uchar sub_10f9(uchar *a, uchar len) {
    uchar i, max = 0;
    if (len == 0)
        return 0;
    max = a[0];
    for (i = 1; i < len; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}
