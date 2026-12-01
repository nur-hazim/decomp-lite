void func0(char *s) {
    char *p = s;
    while (*p) {
        if (*p == 'C') {
            p++;
            continue;
        }
        for (int i = 0; tbl[i]; i++) {
            if (*p == tbl[i]) {
                *p = tbl[i + 1];
                break;
            }
        }
        p++;
    }
}
