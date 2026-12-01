uchar sub_10f9(uchar *a0, uchar *a1, uchar a2) {
    uchar i;
    for (i = 0; i + 1 < a2; i++) {
        a0[i] = a1[i];
        if (a1[i] == 0) {
            a0[i] = 0;
            break;
        }
    }
    while (a1[i] == 0) {
        i++;
    }
    return i;
}
