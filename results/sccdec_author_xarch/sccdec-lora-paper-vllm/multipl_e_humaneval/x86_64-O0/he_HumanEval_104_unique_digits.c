
struct Assistant sub_1159(struct Assistant x) {
    size_t n = x.count;
    if (n == 0) {
        struct Assistant r = {0, 0};
        return r;
    }
    long* a = malloc(n * sizeof(long));
    if (a == 0) {
        struct Assistant r = {0, 0};
        return r;
    }
    size_t c = 0;
    for (size_t i = 0; i < n; i++) {
        long xi = x.data[i];
        bool ok = false;
        long xi_ = xi;
        if (xi_ == 0) {
            ok = true;
        } else if (xi_ % 10 % 2 == 0) {
            ok = true;
        } else {
            while (xi_ > 0) {
                xi_ /= 10;
            }
            if (xi_ % 2 == 0) {
                ok = true;
            }
        }
        if (ok) {
            a[c++] = xi;
        }
    }
    for (size_t i = 1; i < c; i++) {
        long ai = a[i];
        for (long j = i - 1; j >= 0 && a[j] > ai; j--) {
            a[j + 1] = a[j];
        }
        a[j + 1] = ai;
    }
    struct Assistant r = {0, 0};
    if (c > 0) {
        r.data = malloc(c * sizeof(long));
        if (r.data != 0) {
            memcpy(r.data, a, c * sizeof(long));
        } else {
            free(a);
            r.count = 0;
            return r;
        }
    }
    r.count = c;
    return r;
}
