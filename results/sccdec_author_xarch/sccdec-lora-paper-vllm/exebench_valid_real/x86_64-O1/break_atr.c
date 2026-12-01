 void sub_114e(char *s, char c) {
    char *p = strrchr(s, c);
    if (p != NULL) {
        *p = '\0';
    }
}
