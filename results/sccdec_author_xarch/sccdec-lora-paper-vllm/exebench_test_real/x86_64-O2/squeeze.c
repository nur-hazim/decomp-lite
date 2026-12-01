 void
remove_char(char *str, char *chars)
{
    int i, j, k;
    for (i = 0; chars[i]; i++) {
        for (j = 0, k = 0; str[j]; j++) {
            if (str[j] != chars[i]) {
                str[k++] = str[j];
            }
        }
        str[k] = '\0';
    }
}
