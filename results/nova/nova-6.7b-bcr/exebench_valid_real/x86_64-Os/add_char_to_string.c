int func0(char *str, char c, int size) {
    int i;
    int len;

    i = 0;
    if (str) {
        while (str[i])
            i++;
        if (i < size) {
            str[i] = c;
            str[i + 1] = '\0';
            return (1);
        }
    }
    return (0);
}
