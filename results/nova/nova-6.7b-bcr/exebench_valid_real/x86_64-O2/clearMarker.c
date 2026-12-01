void func0(char s[][64], char sep) {
    char *p = strrchr(s, sep);
    if (p!= NULL) {
        *p = '\0';
    }
}
