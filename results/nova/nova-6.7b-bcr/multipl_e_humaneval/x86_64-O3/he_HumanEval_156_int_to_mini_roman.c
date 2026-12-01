static char *func0(long n) {
    int i, j, k;
    char *s, buf[16];

    for (i = 0, k = 0; i < 13; i++) {
        if (n >= _func0[i].value) {
            for (j = 0; _func0[i].name[j]; j++)
                buf[k++] = _func0[i].name[j];
            n -= _func0[i].value;
            if (n < _func0[i].value)
                break;
        }
    }
    buf[k] = '\0';
    s = (char *)malloc(k + 1);
    if (s)
        memcpy(s, buf, k + 1);
    return s;
}
