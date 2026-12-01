char *
urlify(const char *str)
{
    char *nstr;
    size_t i, j, n, m;

    if (str == NULL)
        return NULL;

    n = strlen(str);
    if ((nstr = malloc(n + 1)) == NULL)
        return NULL;

    for (i = 0, j = 0; i < n; i++, j++) {
        if (str[i] == ' ') {
            for (m = 0; i < n && str[i] == ' '; i++, m++);
            i--;

            if (m > 2)
                nstr[j] = '-';
            else
                for (size_t x = 0; x < m; x++)
                    nstr[j++] = '_';

            j--;
        } else {
            nstr[j] = str[i];
        }
    }

    nstr[j] = '\0';
    return nstr;
}
