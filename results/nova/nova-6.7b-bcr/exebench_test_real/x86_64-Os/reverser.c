char *func0(char *s) {
    unsigned int i = 0;
    unsigned int j = 0;
    char t;
    while (s[i]!= '\0')
        i++;
    for (j = 0; j < i / 2; j++) {
        t = s[j];
        s[j] = s[i - j - 1];
        s[i - j - 1] = t;
    }
    return s;
}
