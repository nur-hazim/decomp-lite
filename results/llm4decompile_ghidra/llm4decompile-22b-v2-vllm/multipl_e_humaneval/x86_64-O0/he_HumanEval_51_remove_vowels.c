char *disemvowel(const char *str)
{
    char *out;
    size_t i, j, len;

    if (str == NULL)
        return NULL;

    len = strlen(str);
    out = malloc(len + 1);
    if (out == NULL)
        return NULL;

    for (i = j = 0; i < len; i++) {
        char c = str[i];
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U')
            out[j++] = c;
    }
    out[j] = '\0';
    return out;
}
