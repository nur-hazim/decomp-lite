uchar sub_10f9(int a0, uchar *a1, uchar a2, uchar *a3) {
    if (*a3) {
        *a3 = 0;
        s_10F9_0044 = 1;
        *a1 = 0;
        return 0;
    }
    switch (s_10F9_0044) {
    case 0:
        s_10F9_0048 = 0;
        *a1 = 1;
        return 0;
    case 1:
        s_10F9_0048 = 1;
        break;
    case 2:
        s_10F9_0048 = 2;
        break;
    case 3:
        s_10F9_0048 = 3;
        break;
    }
    if (a0 < 0) {
        return 1;
    }
    switch (s_10F9_0048) {
    case 0:
        s_10F9_004C = *a1;
        if (a0) {
            *a1 = s_10F9_004C + a0;
        } else {
            *a1 = s_10F9_004C + 1;
        }
        if (*a1 > a2) {
            *a1 = a2;
        }
        return 0;
    case 1:
        s_10F9_004C = *a1;
        *a1 = (s_10F9_004C + *a1) / 2;
        if (*a1 < s_10F9_004C + 1) {
            *a1 = s_10F9_004C + 1;
        }
        return 0;
    case 2:
        s_10F9_004C = *a1;
        if (a0) {
            *a1 = s_10F9_004C + a0;
        } else {
            *a1 = s_10F9_004C + 1;
        }
        if (*a1 > a2) {
            *a1 = a2;
        }
        return 0;
    case 3:
        s_10F9_004C = *a1;
        *a1 = (s_10F9_004C + *a1) / 2;
        if (*a1 < s_10F9_004C + 1) {
            *a1 = s_10F9_004C + 1;
        }
        return 0;
    }
    return 1;
}
