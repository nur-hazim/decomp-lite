char *rot13(char *str)
{
    char *s = NULL;
    size_t i = 0;
    size_t len = 0;

    if (str) {
        len = strlen(str);
        s = malloc(len + 1);
        if (s) {
            for (i = 0; i < len; i++) {
                s[i] = (((str[i] >= 'a') && (str[i] <= 'z')) ? (((str[i] - 'a') + 13) % 26) + 'a' : (((str[i] >= 'A') && (str[i] <= 'Z')) ? (((str[i] - 'A') + 13) % 26) + 'A' : str[i]));
            }
            s[len] = '\0';
        }
    }
    return s;
}
