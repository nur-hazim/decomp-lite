uchar sub_10f9(uchar *a0, uchar *a1, uchar *a2, int a3) {
    uchar c;
    int i;
    while (*a1) {
        i = a3;
        while (*a0) {
            c = *a0++;
            if (c == *a1) {
                a0[-1] = c;
                a3 = i + 1;
                break;
            }
            i++;
        }
        a0[a3] = 0;
        a1++;
    }
    return 0;
}
