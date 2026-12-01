ull sub_1119(ull a1) {
    ull i = 0;
    ull j = 0;
    ull* a = NULL;
    ull r = 0;
    if (a1 <= 0) {
        return 0;
    }
    a = (ull*)malloc(a1 * sizeof(ull));
    if (a == NULL) {
        return 0;
    }
    for (i = 1; i <= a1; i++) {
        if (i % 2 == 0) {
            a[i - 1] = (i * (i + 1)) / 2;
        } else {
            r = 1;
            for (j = 1; j <= i; j++) {
                r *= j;
            }
            a[i - 1] = r;
        }
    }
    return a;
}
