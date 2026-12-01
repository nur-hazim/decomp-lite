uchar sub_10f9(uchar *a0, uchar *a1, uchar a2) {
    uchar a3 = 0;
    while (a3 + 1 < a2 && a1[a3]) {
        a0[a3] = a1[a3];
        a3++;
    }
    a0[a3] = 0;
    while (a1[a3]) {
        a3++;
    }
    return a3;
}
