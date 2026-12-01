 struct Assistant sub_1159(long n) {
    long i;
    long j;
    long k;
    long *a;
    long *b;
    struct Assistant r;
    r.len = 0;
    r.cap = 0;
    if (n <= 1) {
        return r;
    }
    i = n;
    a = (long *)malloc(sizeof(long) * 128);
    if (a == NULL) {
        return r;
    }
    j = 0;
    while (1) {
        a[j++] = 2;
        i = i / 2;
        if (i % 2) {
            k = 3;
            while (1) {
                a[j++] = k;
                i = i / k;
                if (i % k) {
                    k += 2;
                } else {
                    break;
                }
                if (k * k > i) {
                    break;
                }
            }
            if (i > 1) {
                a[j++] = i;
            }
            r.len = j;
            if (j == 0) {
                free(a);
                r.cap = 0;
                break;
            }
            b = (long *)realloc(a, sizeof(long) * j);
            if (b != NULL) {
                a = b;
            }
            r.cap = j;
            break;
        }
    }
    return r;
}
