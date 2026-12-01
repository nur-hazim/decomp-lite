size_t sub_10f9(char *buf, size_t buf_len, size_t *pos, size_t *end) {
    size_t i;

    if (*pos >= buf_len || buf[*pos] != '\\') {
        *pos += 1;
        return 0;
    }

    i = *pos + 1;
    while (i < buf_len && buf[i] != '\\') {
        i += 1;
    }

    *pos = i + 1;
    *end = i;
    return i - *pos;
}
