void func0(char *s) {
    char *p = s;
    while (*p) {
        if (*p == 'M') {
            *p = 'M';
        } else {
            int i = 0;
            while (f[i]!= *p)
                ++i;
            *p = m[i];
        }
        ++p;
    }
}
