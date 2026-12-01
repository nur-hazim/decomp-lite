static const char *func0(const char *buf, int len, int *plen) {
    const char *p = buf, *q;
    int l = *plen;

    if ((q = memchr(p, '@', l)) == NULL)
        return "Invalid mailbox address";

    if (q > p + l - 1) {
        *plen = q - p;
        return "Invalid mailbox address";
    }

    if (l > 1 && q[1] == '/' && q[2] == '/') {
        if ((q = memchr(p, '\n', l)) == NULL)
            q = p + l;

        if (q!= p && q[-1] == '\n')
            q--;

        if (p!= q)
            *plen = q - p;
        return "Invalid mailbox address";
    }

    if ((q = memchr(p + 1, '@', l - 1))!= NULL)
        *plen = q - p;
    else
        *plen = l - 1;

    return "Invalid mailbox address";
}
