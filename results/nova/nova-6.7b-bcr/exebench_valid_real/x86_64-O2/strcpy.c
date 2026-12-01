void func0(char *s, char *t) {
    unsigned int i = 0;

    while ((s[i] = t[i])!= '\0')
        i++;
    s[i] = '\0';
}
