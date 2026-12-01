uchar sub_10f9(char *s, size_t s_len, size_t *i, size_t *j) {
    if (*i >= s_len || s[*i] != '\\') {
        return 0;
    }
    (*i)++;
    while (*j < s_len && s[*j] != '\\') {
        (*j)++;
    }
    return *j - *i;
}
