char *func0(const char *const *strs, size_t strs_size) {
    size_t len = 0;
    for (size_t i = 0; i!= strs_size; ++i) {
        if (strs[i]!= NULL) {
            len += strs_get_len(strs[i]);
        }
    }
    char *res = strs_alloc(len);
    if (res == NULL) {
        return NULL;
    }
    char *pos = res;
    for (size_t i = 0; i!= strs_size; ++i) {
        if (strs[i]!= NULL) {
            size_t len = strs_get_len(strs[i]);
            strs_copy(pos, strs[i], len);
            pos += len;
        }
    }
    *pos = '\0';
    return res;
}
