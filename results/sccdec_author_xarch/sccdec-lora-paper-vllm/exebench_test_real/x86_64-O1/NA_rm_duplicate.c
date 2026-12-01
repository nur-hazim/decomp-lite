uchar sub_112e(uchar *a, uchar len) {
    uchar i, j, k;
    for (i = 0; i < len; i++) {
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                break;
            }
        }
        if (j == i) {
            for (k = i; k > 0; k--) {
                a[k] = a[k - 1];
            }
            a[0] = a[i];
        }
    }
    return i;
}
