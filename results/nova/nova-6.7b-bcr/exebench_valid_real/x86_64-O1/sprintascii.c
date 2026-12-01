int func0(char *s, long long v) {
    int l = 0, i;
    char *p = s;
    for (i = 0; i < 9; i++) {
        if (v & (1LL << i)) {
            *s++ = 'a' + i;
            l++;
        }
    }
    if (l == 0) {
        *s = '0';
        l++;
    }
    *s = '\0';
    return l + 1;
}
