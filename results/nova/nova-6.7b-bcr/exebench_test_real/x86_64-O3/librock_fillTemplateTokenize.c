static const char *func0(const char *buf, int len, int *plen) {
    const char *p = buf, *q;
    int l = *plen;

    if ((q = memchr(p, '@', l)) == NULL)
        return "Invalid mailbox address";

    if (q < p + l) {
        if (l > 1 && q[1] == '/' && q[2] == '/') {
            if ((q = memchr(p, '\n', l)) == NULL)
                return "Invalid mailbox address";

            if (p!= q && q[-1] == '\n')
                q--;

            *plen = q - p;
            return "Mailbox name must not end with a newline";
        }

        if ((q = memchr(p + 1, '@', l - 1))!= NULL)
            q++;
    }

    *plen = q - p;
    return "Invalid mailbox address";
}
