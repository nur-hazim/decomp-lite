 void sub_1180(char *s, char c) {
    char *p = strrchr(s, c);
    if (p != NULL) {
        *p = '\0';
    }
}
