int func0(char *s, char *rej) {
    char *t, *u;
    for (t = s; *t!= '\0'; t++) {
        for (u = rej; *u!= '\0'; u++) {
            if (*t == *u)
                break;
        }
        if (*u == '\0')
            *s++ = *t;
    }
    *s = '\0';
    return t - s;
}
