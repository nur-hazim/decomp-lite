 struct Assistant sub_1119(struct Assistant* a) {
    size_t i;
    size_t n = 0;
    for (i = 0; i < a.len; i++) {
        if (a.data[i].type == 2) {
            n++;
        }
    }
    struct Assistant b;
    b.len = n;
    if (n > 0) {
        b.data = (struct Assistant*)malloc(n * sizeof(struct Assistant));
    }
    size_t j = 0;
    for (i = 0; i < a.len; i++) {
        if (a.data[i].type == 2) {
            b.data[j++] = a.data[i];
        }
    }
    return b;
}
