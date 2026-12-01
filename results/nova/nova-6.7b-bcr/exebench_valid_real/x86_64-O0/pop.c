static char func0(char *buf, int *idx) {
    char c = -1;
    if (*idx < MAX_TOKENS && *idx >= 0) {
        c = buf[*idx];
        *idx = *idx - 1;
    }
    return c;
}
