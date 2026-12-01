char *func0(char *s) {
    unsigned int i = 0;
    unsigned int j = strlen(s);
    char tmp;

    while (i < j) {
        tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
    return (s);
}
