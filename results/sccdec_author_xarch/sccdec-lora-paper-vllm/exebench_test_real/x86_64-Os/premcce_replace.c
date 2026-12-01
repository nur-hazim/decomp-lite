uchar sub_112c(uchar *a0, uchar *a1) {
    uchar i;
    for (i = 0; i < 14; i++) {
        if (a1[i] != '*') {
            a0[i] = a1[i];
        }
    }
    return 0;
}
