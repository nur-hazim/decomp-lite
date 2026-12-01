
struct Assistant sub_11a0(long* a1, long a2) {
    long v;
    long i;
    long* a;
    long* b;
    long* c;
    struct Assistant r;
    r.a1 = 0;
    r.a2 = 0;
    if (a2 == 0) {
        return r;
    }
    a = (long*)malloc(a2 * 2 * sizeof(long));
    if (a == 0) {
        return r;
    }
    b = a;
    for (i = 0; i < a2; i++) {
        v = a1[i];
        if (v < 0) {
            v = -v;
        }
        b[0] = v;
        b[1] = i;
        b[2] = 1;
        b += 3;
        while (v > 0) {
            b[0] += v % 10;
            v /= 10;
        }
        b[0] *= -1;
        b += 3;
    }
    qsort(a, i, sizeof(long) * 3, &sub_1180);
    c = (long*)malloc(i * sizeof(long));
    if (c == 0) {
        free(a);
        return r;
    }
    b = a;
    for (i = 0; i < a2; i++) {
        c[i] = b[0];
        b += 3;
    }
    free(a);
    r.a1 = c;
    r.a2 = a2;
    return r;
}
