 struct Assistant sub_1119(struct Assistant x, struct Assistant y) {
    size_t x_len = 0;
    for (size_t i = 0; i < x.count; i++) {
        if (x.data[i] != NULL) {
            x_len += strlen(x.data[i]);
        }
    }
    size_t y_len = 0;
    for (size_t i = 0; i < y.count; i++) {
        if (y.data[i] != NULL) {
            y_len += strlen(y.data[i]);
        }
    }
    if (x_len <= y_len) {
        return x;
    } else {
        return y;
    }
}
