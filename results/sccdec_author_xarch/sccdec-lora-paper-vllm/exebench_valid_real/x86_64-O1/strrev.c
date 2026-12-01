 void sub_112e(char *s) {
    int i, j;
    char c;
    for (i = 0; s[i] != '\0'; i++);
    for (j = 0; j < i - 1; j++) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        i--;
    }
}
