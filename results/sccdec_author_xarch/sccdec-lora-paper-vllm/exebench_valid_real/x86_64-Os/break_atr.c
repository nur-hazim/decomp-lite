 void sub_114c(char *s, char c, char *t) {
    char *p = strrchr(s, c);
    if (p != NULL) {
        *p = '\0';
        strcat(s, t);
    }
}
