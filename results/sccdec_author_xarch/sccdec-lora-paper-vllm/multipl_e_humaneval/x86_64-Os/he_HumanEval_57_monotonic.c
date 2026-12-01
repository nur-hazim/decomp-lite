uchar sub_10f9(uchar *a, uchar len) {
    uchar i, j;
    uchar ret = 0;
    if (len < 2)
        return 1;
    for (i = 0; i < len - 1; i++) {
        if (a[i] > a[i + 1]) {
            ret |= 1;
            break;
        }
        if (a[i] < a[i + 1])
            ret |= 2;
    }
    return ret;
}
