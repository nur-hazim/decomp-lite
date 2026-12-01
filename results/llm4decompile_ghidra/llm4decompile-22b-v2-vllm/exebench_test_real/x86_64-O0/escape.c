void escape_string(char *dest, char *src)
{
    int i, j;

    for (i = 0, j = 0; src[i] != '\0'; i++) {
        if (src[i] == '\t') {
            dest[j++] = '\\';
            dest[j++] = 't';
        } else if (src[i] == '\n') {
            dest[j++] = '\\';
            dest[j++] = 'n';
        } else {
            dest[j++] = src[i];
        }
    }

    dest[j] = '\0';
}
