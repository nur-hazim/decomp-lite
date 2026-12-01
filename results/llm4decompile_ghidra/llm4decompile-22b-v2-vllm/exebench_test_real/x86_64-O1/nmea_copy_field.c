void filter_string(char *str, const char *filter, unsigned int max_len)
{
    char *p = str;
    const char *f = filter;

    if (str == NULL || filter == NULL)
        goto out;

    while (f != NULL && *f != '\0' && *f != '*' && *f != '/' && max_len > 0) {
        *p++ = *f++;
        max_len--;
    }

out:
    *p = '\0';
}
