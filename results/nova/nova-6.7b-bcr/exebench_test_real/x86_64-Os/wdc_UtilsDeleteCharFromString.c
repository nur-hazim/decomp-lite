void func0(char *str, int len, char c) {
    int i, j;

    i = 0;
    j = 0;
    if (str == NULL || len == 0)
        return;
    while (j < len && str[j]!= '\0') {
        if (str[j]!= c)
            str[i++] = str[j];
        j++;
    }
    str[i] = '\0';
}
