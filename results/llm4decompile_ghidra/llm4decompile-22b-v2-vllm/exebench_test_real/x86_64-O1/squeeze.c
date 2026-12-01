void remove_chars(char *str, const char *bad)
{
    int i, j;

    for (; *bad; bad++) {
        for (i = j = 0; str[i]; i++) {
            if (str[i] != *bad) {
                str[j++] = str[i];
            }
        }
        str[j] = 0;
    }
}
