char *func0(char *s, char c) {
    char *t;

    if (s)
        saveptr = s;
    else if (saveptr)
        s = saveptr;
    else
        return 0;

    for (; *s; ++s)
        if (*s == c) {
            *s = 0;
            t = s + 1;
            saveptr = s + 1;
            return t;
        }
    saveptr = 0;
    return s;
}
