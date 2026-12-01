 void sub_10f9(char *s) {
    int i, j;
    for (i = 0; s[i] != '\0'; i++);
    for (j = 0; j < i; j++, i--) {
        char c = s[i];
        s[i] = s[j];
        s[j] = c;
    }
}
