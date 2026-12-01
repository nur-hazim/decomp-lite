uchar sub_10f9(char *s, size_t s_len, size_t *i, size_t *j) {
    while (*i < s_len && s[*i] != '\\')
        (*i)++;
    if (*i == s_len)
        return 0;
    (*i)++;
    (*j) = *i + 1;
    while (*j < s_len && s[*j] != '\\')
        (*j)++;
    if (*j >= s_len)
        return *j - *i;
    return 0;
}
