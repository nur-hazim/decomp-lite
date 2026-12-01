void func0(char *s, char c) {
    char *p = strchr(s, c);
    if (p!= NULL) {
        *p = '\0';
    }
}
