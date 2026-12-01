uchar sub_112e(uchar *a1, uchar *a2) {
    uchar i;
    for (i = 0; i < 14; i++) {
        if (a2[i] != '*') {
            a1[i] = a2[i];
        } else {
            return 0;
        }
    }
    return 0;
}
