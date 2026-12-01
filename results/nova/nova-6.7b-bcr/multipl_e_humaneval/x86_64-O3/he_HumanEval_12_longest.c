static struct bstr func0(struct bstr *s, const char **argnames, size_t argnames_len)
{
    const char *name = NULL;
    size_t name_len = 0;

    if (argnames_len > 0) {
        name = argnames[0];
        name_len = strlen(name);
        for (size_t i = 1; i < argnames_len; i++) {
            const char *candidate = argnames[i];
            size_t candidate_len = strlen(candidate);
            if (candidate_len > name_len) {
                name = candidate;
                name_len = candidate_len;
            }
        }
    }

    char *value = mp_input_get_line(name_len + 1);
    if (value) {
        value = mp_input_readline(value, name, name_len, name_len + 1, name_len + 1);
        s->start = value;
        s->len = name_len + 1;
        s->end = s->start + s->len;
    }
    s->start = NULL;
    s->len = 0;
    s->end = NULL;
    return *s;
}
