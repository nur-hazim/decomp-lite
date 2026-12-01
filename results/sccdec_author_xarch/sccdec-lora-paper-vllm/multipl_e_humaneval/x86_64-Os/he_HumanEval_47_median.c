 double sub_1159(long *param1, long param2) {
    long i;
    long *l;
    double d;
    if (param2 == 0) {
        return 0.0;
    }
    l = (long*)malloc(param2 * sizeof(long));
    if (l == NULL) {
        return 0.0;
    }
    l = __memcpy_chk(l, param1, param2 * sizeof(long), param2 * sizeof(long));
    for (i = 1; i != param2; i++) {
        if (l[i] < l[i - 1]) {
            do {
                l[i - 1] = l[i];
                i--;
            } while (i > 0 && l[i] < l[i - 1]);
            l[i - 1] = l[i];
        }
    }
    d = (double)(l[param2 / 2] + (param2 % 2 == 0 ? l[param2 / 2 - 1] : 0)) / 2.0;
    free(l);
    return d;
}
