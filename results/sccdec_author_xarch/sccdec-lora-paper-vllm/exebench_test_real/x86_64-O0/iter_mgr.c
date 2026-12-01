uchar sub_10f9(int a0, long a1, long a2, uchar *a3) {
    if (*a3) {
        *a3 = 0;
        s_10f9 = 0;
    }
    switch (s_10f9) {
    case 0:
        s_10f9 = 1;
        a1 = 0;
        return 0;
    case 1:
        s_10f9 = 2;
        if (a0 < 0) {
            s_10f9 = 0;
            a1 = 1;
            return 0;
        }
        return 1;
    case 2:
        if (a0 < 0) {
            s_10f9 = a1;
            uchar v0 = ((a1 + 1) < (a2) ? (a1 + 1) : (a2));
            a1 += v0;
            return 0;
        }
        s_10f9 = a1;
        if (a0 == 0 || s_10f9 - s_10f8 == 1) {
            return 1;
        }
        s_10f9 = 3;
        a1 = (s_10f8 + s_10f9) / 2;
        return 0;
    case 3:
        if (a0 < 0) {
            s_10f9 = a1;
            a1 = ((a1 + 1) > (s_10f8 + s_10f9) / 2 ? (a1 + 1) : (s_10f8 + s_10f9) / 2);
            return 0;
        }
        if (a0 == 0 || s_10f9 - s_10f8 == 1) {
            return 1;
        }
        s_10f9 = a1;
        a1 = ((a1 + 1) > (s_10f8 + s_10f9) / 2 ? (a1 + 1) : (s_10f8 + s_10f9) / 2);
        return 0;
    }
    return 0;
}
