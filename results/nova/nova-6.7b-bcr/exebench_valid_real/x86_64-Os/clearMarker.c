void func0(char s1[], char s2) {
    char *p = strchr(s1, s2);
    if (p!= NULL) {
        *p = '\0';
    }
}
