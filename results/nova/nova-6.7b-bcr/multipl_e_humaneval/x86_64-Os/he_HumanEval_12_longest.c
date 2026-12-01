static struct bstr func0(struct bstr *s, const char **argnames, size_t argnames_len)
{
    if (argnames_len == 0) {
        s->len = 0;
        return *s;
    }

    const char *first = argnames[0];
    size_t first_len = strlen(first);
    size_t min_len = first_len;
    const char *min = first;
    for (size_t i = 1; i < argnames_len; i++) {
        const char *name = argnames[i];
        size_t len = strlen(name);
        if (len < min_len) {
            min = name;
            min_len = len;
        }
    }

    const char *next = strstr(min, min + min_len);
    if (next) {
        s->len = strlen(next);
        s->start = next;
    } else {
        s->len = min_len;
        s->start = min;
    }
    return *s;
}
