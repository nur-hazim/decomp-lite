void sub_112c(char *s, int *a, int *b) {
    int i = 0;
    int j = 0;
    while (s[i] != '\0' && i < 256) {
        if (s[i] == '/') {
            j = i;
            i++;
        } else {
            i++;
        }
    }
    *a = j;
    *b = i;
}
