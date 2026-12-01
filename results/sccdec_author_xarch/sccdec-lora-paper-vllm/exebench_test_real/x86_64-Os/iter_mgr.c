uchar sub_10f9(int a1, long a2, long a3, uchar *a4) {
    static uchar state;
    static long lv1;
    static long lv2;
    uchar result;
    if (*a4) {
        *a4 = 0;
        result = 0;
    } else {
        switch (state) {
        case 0:
            state = 1;
            *a2 = 0;
            break;
        case 1:
            state = 2;
            lv1 = a2;
            break;
        case 2:
            if (a1 < 0) {
                state = 0;
                *a2 = 1;
                result = 0;
            } else {
                lv2 = *a2;
                if (lv2 < lv1 + 1) {
                    lv2 = lv1 + 1;
                }
                *a2 = (lv1 + lv2) / 2;
                result = 1;
            }
            break;
        case 3:
            if (a1 < 0) {
                state = 0;
                lv1 = *a2;
                *a2 = lv1 + lv2;
                result = 0;
            } else {
                if (lv2 - lv1 - 1) {
                    state = 3;
                    *a2 = (lv1 + lv2) / 2;
                    result = 1;
                } else {
                    result = 0;
                }
            }
            break;
        }
    }
    return result;
}
