char *
urlify(const char *str)
{
    char *url;
    size_t i, j, n, count;

    if (str == NULL)
        return NULL;

    n = strlen(str);
    url = malloc(n + 1);
    if (url == NULL)
        return NULL;

    for (i = 0, j = 0; i < n; i++, j++) {
        if (str[i] == ' ') {
            for (count = 0; i < n && str[i] == ' '; i++, count++);
            if (count > 2) {
                url[j] = '-';
            } else {
                url[j] = '_';
                if (count == 2)
                    url[++j] = '_';
            }
            i--;
        } else {
            url[j] = str[i];
        }
    }
    url[j] = '\0';

    return url;
}
