uchar sub_116e(uchar *a1, uchar *a2) {
    int i;
    for (i = 0; i < 14; i++) {
        if (a2[i] == '*') {
            continue;
        }
        a1[i] = a2[i];
    }
    return 0;
}
