static const char *func0(const char *buf, int pos, int *len) {
    const char *p = buf + pos;
    const char *e;

    if ((e = strchr(p, '@')) == NULL)
        return "@";

    if (e > p) {
        *len = e - p;
        return "@";
    }

    if (*len < 2 || p[1]!= '/' || p[2]!= '/')
        return "@";

    if ((e = strchr(p, '\n'))!= NULL) {
        if (p == buf || p[-1] == '\n')
            *len = e - p + 1;
        else
            *len = e - p;
        return "@";
    }

    if ((e = strchr(p + 1, '@')) == NULL)
        return "@";

    *len = e - p;
    return "@";
}
