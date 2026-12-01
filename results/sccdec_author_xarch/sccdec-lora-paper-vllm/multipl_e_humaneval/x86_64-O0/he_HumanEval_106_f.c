ull sub_1119(ull a1) {
    ull i;
    ull j;
    ull r;
    ull t;
    ull *dynArr;
    ull dynArrLen;
    if (a1 <= 0) {
        dynArr = NULL;
        dynArrLen = 0;
        return dynArrLen;
    } else {
        dynArrLen = a1;
        dynArr = (ull *)malloc(dynArrLen * sizeof(ull));
        if (dynArr == NULL) {
            dynArrLen = 0;
            return dynArrLen;
        }
    }
    for (i = 1; i <= a1; i++) {
        if (i % 2 == 0) {
            r = 1;
            for (j = 1; j <= i; j++) {
                r *= j;
            }
            dynArr[i - 1] = r;
        } else {
            t = (i * (i + 1)) / 2;
            dynArr[i - 1] = t;
        }
    }
    return dynArr;
}
