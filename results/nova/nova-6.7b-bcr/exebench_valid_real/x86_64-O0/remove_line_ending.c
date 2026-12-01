void func0(char *s, char ch) {
    s = strchr(s, ch);
    if (s)
        *s = '\0';
}
