static struct bstr func0(struct bstr *s, const char **argnames, size_t argnames_len)
{
    if (argnames_len == 0)
        return s;
    const char *name = argnames[0];
    size_t name_len = strlen(name);
    size_t i;
    for (i = 1; i < argnames_len; i++) {
        const char *argname = argnames[i];
        size_t len = strlen(argname);
        if (len > name_len) {
            name = argname;
            name_len = len;
        }
    }
    char *value = mp_input_get_option(name, name_len + 1);
    if (value) {
        s = bstr_splice(value, name, name_len, name_len, s);
    }
    s.len = s.len + 1;
    s.start = s.start + 1;
    s.end = s.end + 1;
    s.end_pos = s.end_pos + 1;
    return s;
}
