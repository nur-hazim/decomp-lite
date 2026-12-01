int sub_10f9(char *arg, size_t arg_len, size_t *pos, size_t *pos2) {
    if (*pos >= arg_len || arg[*pos] != '\\') {
        return 0;
    }
    if (*pos == arg_len) {
        return 0;
    }
    *pos += 1;
    if (*pos2 != *pos) {
        *pos2 = *pos;
    }
    if (*pos2 >= arg_len || arg[*pos2] != '\\') {
        return 0;
    }
    *pos2 += 1;
    if (*pos2 >= arg_len || arg[*pos2] != '\\') {
        return 0;
    }
    *pos2 += 1;
    return *pos2 - *pos;
}
