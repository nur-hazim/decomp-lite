ull sub_1119(char *s) {
    ull i, len, count = 0;
    char c;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    for (i = 0; i < len; i += 2) {
        c = s[i];
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}
