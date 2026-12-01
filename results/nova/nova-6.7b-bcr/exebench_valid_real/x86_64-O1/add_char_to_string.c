int func0(char *str, char c, int n) {
    int i;

    i = 0;
    if (str) {
        while (str[i])
            i++;
        if (i < n)
            str[i++] = c;
        str[i] = '\0';
        return (1);
    }
    return (0);
}
