void
json_escape_string(char *dst, const char *src)
{
    int i, j;

    for (i = 0, j = 0; src[i] != '\0'; i++) {
        if (src[i] == '\t') {
            dst[j++] = '\\';
            dst[j++] = 't';
        } else if (src[i] == '\n') {
            dst[j++] = '\\';
            dst[j++] = 'n';
        } else {
            dst[j++] = src[i];
        }
    }
    dst[j] = '\0';
}
