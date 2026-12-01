void remove_chars(char *str, const char *remove)
{
    int i, j, k;

    for (i = 0; remove[i]; i++) {
        for (j = k = 0; str[j]; j++) {
            if (str[j] != remove[i]) {
                str[k++] = str[j];
            }
        }
        str[k] = '\0';
    }
}
