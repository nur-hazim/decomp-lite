char *func0(char *s) {
    unsigned int i, j;
    char c;

    i = 0;
    while (s[i]!= '\0')
        i++;
    i--;
    j = 0;
    while (j < i) {
        c = s[j];
        s[j] = s[i];
        s[i] = c;
        j++;
        i--;
    }
    return (s);
}
