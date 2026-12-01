 void
str_del_chars(char *str, const char *del)
{
    int i, j;
    for (i = 0; del[i]; i++) {
        for (j = 0; str[j]; j++) {
            if (str[j] == del[i]) {
                while (str[j]) {
                    str[j] = str[j + 1];
                    j++;
                }
                break;
            }
        }
    }
}
