struct string_list sub_1119(struct string_list a, struct string_list b) {
    size_t a_len = 0;
    for (size_t i = 0; i < a.size; i++) {
        if (a.data[i] != NULL) {
            a_len += strlen(a.data[i]);
        }
    }
    size_t b_len = 0;
    for (size_t i = 0; i < b.size; i++) {
        if (b.data[i] != NULL) {
            b_len += strlen(b.data[i]);
        }
    }
    if (a_len <= b_len) {
        return a;
    } else {
        return b;
    }
}
