uchar sub_10f9(uchar *a0, uchar *a1) {
    uchar a2 = 0;
    while (1) {
        *a0 = *a1;
        if (*a0 == 0) {
            return a2;
        }
        a0 += 1;
        a1 += 1;
        a2 += 1;
        *a0 = *a1;
        if (*a0 == 0) {
            return a2;
        }
        a0 += 1;
        a1 += 1;
        a2 += 1;
        *a0 = *a1;
        if (*a0 == 0) {
            return a2;
        }
        a0 += 1;
        a1 += 1;
        a2 += 1;
        *a0 = *a1;
        if (*a0 == 0) {
            return a2;
        }
        a0 += 1;
        a1 += 1;
        a2 += 1;
    }
}
