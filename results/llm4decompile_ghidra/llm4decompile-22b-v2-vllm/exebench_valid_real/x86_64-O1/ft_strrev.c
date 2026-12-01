void reverseString(char s[]) {
    int i = 0;
    int j = 0;
    char c;

    while (s[i] != '\0') {
        i++;
    }

    for (i = i - 1, j = 0; i > j; i--, j++) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
    }
}
