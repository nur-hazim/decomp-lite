void reverseString(char s[]) {
    int i = 0;
    int j = 0;
    char c;

    while (s[i] != '\0') {
        i++;
    }

    for (j = 0; j < i / 2; j++) {
        c = s[i - j - 1];
        s[i - j - 1] = s[j];
        s[j] = c;
    }
}
