void func0(char *str) {
    int i;
    int j;
    int len;
    char tmp;

    i = 0;
    if (str[i] == '\0')
        return;
    len = ft_strlen(str);
    j = len - 1;
    while (i < j) {
        tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
}
