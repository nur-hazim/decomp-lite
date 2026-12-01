 void sub_1160(char *s) {
    unsigned int i = 0;
    unsigned int j = 0;
    char c;
    while (s[i] != '\0') {
        i++;
    }
    i--;
    while (j < i) {
        c = s[j];
        s[j] = s[i];
        s[i] = c;
        j++;
        i--;
    }
}
