
struct Assistant sub_1119(struct Assistant x, size_t y) {
    size_t i;
    size_t j;
    size_t k;
    size_t n;
    size_t m;
    size_t o;
    struct Assistant z;
    n = 0;
    for (i = 0; i < x.count; ++i) {
        z = x.assistants[i];
        for (j = 0; j < z.count; ++j) {
            if (z.assistants[j] == y) {
                ++n;
            }
        }
    }
    if (n > 0) {
        z.assistants = (size_t*)malloc(n * sizeof(size_t));
    }
    m = 0;
    for (i = 0; i < x.count; ++i) {
        z = x.assistants[i];
        for (j = z.count - 1; j >= 0; --j) {
            if (z.assistants[j] == y) {
                z.assistants[m].assistant = i;
                z.assistants[m].count = j;
                ++m;
            }
        }
    }
    z.count = n;
    return z;
}
