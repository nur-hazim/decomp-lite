struct sub_11a0_t sub_11a0(size_t *a0, size_t a1)
{
    struct sub_11a0_t ret;
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    size_t m;
    size_t n;
    size_t o;
    size_t p;
    size_t q;
    size_t r;
    size_t s;
    size_t t;
    size_t u;
    size_t v;
    size_t w;
    size_t x;
    size_t y;
    size_t z;

    ret.a0 = 0;
    ret.a1 = 0;
    if (a1 == 0) {
        return ret;
    }
    ret.a0 = a0;
    ret.a1 = a1;
    i = a1;
    j = i * 32;
    k = j;
    l = malloc(k);
    if (l == 0) {
        return ret;
    }
    m = l;
    n = 0;
    o = 0;
    p = 0;
    q = 0;
    r = 0;
    s = 0;
    t = 0;
    u = 0;
    v = 0;
    w = 0;
    x = 0;
    y = 0;
    z = 0;
    while (n < i) {
        x = a0[n];
        y = x;
        if (x < 0) {
            y = -x;
        }
        while (y > 9) {
            z = y / 10;
            y = y - (z * 10);
            w = w + y;
            y = z;
        }
        w = w + y;
        if (x < 0) {
            w = -w;
        }
        t = n;
        u = w;
        v = 1;
        if (x < 0) {
            v = -1;
        }
        struct sub_11a0_t *a2 = (struct sub_11a0_t *)(m + (n * 32));
        a2->a0 = t;
        a2->a1 = u;
        a2->a2 = v;
        n = n + 1;
    }
    qsort(l, i, 32, &sub_11a0_cmp);
    s = i;
    t = s * 8;
    u = malloc(t);
    if (u == 0) {
        free(l);
        return ret;
    }
    v = u;
    w = 0;
    x = 0;
    y = 0;
    z = 0;
    while (w < s) {
        struct sub_11a0_t *a2 = (struct sub_11a0_t *)(l + (w * 32));
        struct sub_11a0_t *a3 = (struct sub_11a0_t *)(v + (w * 8));
        a3->a0 = a2->a0;
        w = w + 1;
    }
    free(l);
    ret.a0 = (size_t *)v;
    return ret;
}
