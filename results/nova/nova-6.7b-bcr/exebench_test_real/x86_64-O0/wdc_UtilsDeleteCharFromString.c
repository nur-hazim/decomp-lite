void func0(char *str, int len, char c) {
    int i, j;

    i = j = 0;
    if (!str ||!len)
        return;

    while (i < len && str[i]) {
        if (str[i]!= c)
            str[j++] = str[i];
        i++;
    }
    str[j] = '\0';
}
