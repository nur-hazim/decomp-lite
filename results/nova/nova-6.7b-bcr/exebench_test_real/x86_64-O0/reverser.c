char *func0(char *s) {
    unsigned int i, j, len;

    i = 0;
    while (s[i]!= '\0')
        i++;
    len = i;
    i = 0;
    while (i < len / 2) {
        j = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = j;
        i++;
    }
    return (s);
}
