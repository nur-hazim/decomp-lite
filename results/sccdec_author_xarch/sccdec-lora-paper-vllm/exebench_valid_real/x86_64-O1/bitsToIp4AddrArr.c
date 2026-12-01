uchar sub_10f9(int a0, uchar *a1) {
    a1[0] = (a0 >> 24) & 0xFF;
    a1[1] = (a0 >> 16) & 0xFF;
    a1[2] = (a0 >> 8) & 0xFF;
    a1[3] = a0 & 0xFF;
    return 0;
}
