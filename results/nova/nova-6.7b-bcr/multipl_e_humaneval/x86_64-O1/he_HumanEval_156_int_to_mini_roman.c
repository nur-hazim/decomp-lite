static char *func0(long long offset) {
    char *s;
    char buf[12];
    int i, j;

    for (i = 0; i < 13; i++) {
        if (offset >= offsets[i] && offset < offsets[i + 1]) {
            for (j = 0; (buf[j] = units[i][j])!= '\0'; j++)
                ;
            break;
        }
    }
    buf[j] = '\0';
    s = (char *)malloc(j + 1);
    if (s!= NULL) {
        strncpy(s, buf, j + 1);
        return s;
    }
    return NULL;
}
