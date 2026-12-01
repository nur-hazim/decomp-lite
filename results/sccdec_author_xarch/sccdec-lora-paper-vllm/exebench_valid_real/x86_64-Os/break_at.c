 void sub_114c(char *s, char c, char *t) {
    char *p = strchr(s, c);
    if (p != NULL) {
        *p = '\0';
        strcpy(t, p + 1);
    }
}
