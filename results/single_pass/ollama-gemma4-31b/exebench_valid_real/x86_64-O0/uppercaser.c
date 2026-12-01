void to_uppercase(char *s) {
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] > '`' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        }
        i++;
    }
}
