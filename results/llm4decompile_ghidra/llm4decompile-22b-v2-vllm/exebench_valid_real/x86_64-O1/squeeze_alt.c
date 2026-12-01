void remove_chars(char *str, const char *bad)
{
    int i, j;
    char *ptr;

    for (i = j = 0; str[i]; i++) {
        for (ptr = (char *) bad; *ptr; ptr++) {
            if (str[i] == *ptr)
                break;
        }
        if (!*ptr)
            str[j++] = str[i];
    }
    str[j] = '\0';
}
