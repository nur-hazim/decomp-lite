void func0(char *s, char ch) {
    char *t = s;

    for (; *s!= '\0'; s++) {
        *t = *s;
        if (*s!= ch)
            t++;
    }
    *t = '\0';
}
