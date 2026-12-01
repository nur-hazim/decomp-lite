uchar sub_116e(uchar *a1, uchar a2, uchar *a3) {
    if (*a3 < 20) {
        a3++;
        a1[*a3 - 1] = a2;
        return 1;
    }
    return 0;
}
