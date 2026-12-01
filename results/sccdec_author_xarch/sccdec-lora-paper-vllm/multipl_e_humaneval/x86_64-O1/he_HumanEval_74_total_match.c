 struct Assistant sub_1119(struct Assistant *a1, size_t a1_len, struct Assistant *a2, size_t a2_len) {
    size_t a1_size = 0;
    for (size_t i = 0; i < a1_len; i++) {
        if (a1[i].name) {
            a1_size += strlen(a1[i].name);
        }
    }
    size_t a2_size = 0;
    for (size_t i = 0; i < a2_len; i++) {
        if (a2[i].name) {
            a2_size += strlen(a2[i].name);
        }
    }
    if (a1_size < a2_size) {
        return a1;
    } else if (a2_size < a1_size) {
        return a2;
    } else {
        return a1;
    }
}
