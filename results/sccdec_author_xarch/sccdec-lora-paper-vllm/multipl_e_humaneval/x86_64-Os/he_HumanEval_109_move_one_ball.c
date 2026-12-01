uchar sub_10f9(uchar *a, uchar len) {
    uchar i, j = 0;
    for (i = 0; i < len; i++) {
        if (a[i] > a[i % len]) {
            j++;
        }
    }
    j--;
    return j <= 0;
}
