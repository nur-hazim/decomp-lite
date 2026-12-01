
struct Assistant sub_1119(struct Assistant *a, size_t n) {
    size_t i;
    size_t max_i = 0;
    size_t max_v = 0;
    bool ok = true;
    for (i = 0; i < n; i++) {
        if (a[i].id % 2 == 0) {
            if (a[i].value < max_v) {
                ok = false;
            }
            max_v = a[i].value;
            max_i = i;
        }
    }
    if (ok) {
        struct Assistant *r = malloc(2 * sizeof(struct Assistant));
        if (r == NULL) {
            return (struct Assistant){0};
        }
        r[0].id = max_v;
        r[1].id = max_i;
        return *r;
    } else {
        return (struct Assistant){0};
    }
}
