uchar *sub_1160(uchar *a1, uchar *a2) {
    int i;
    for (i = 0; i < 14; i++) {
        if (a2[i] != '*') {
            a1[i] = a2[i];
        }
    }
    return a1;
}
