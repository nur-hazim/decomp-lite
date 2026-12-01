void reverseString(char s[]) {
    unsigned int i, j, mid, length;
    char tmp;

    for (length = 0; s[length] != '\0'; ++length);

    mid = length / 2;

    for (i = 0, j = length - 1; i < mid; ++i, --j) {
        tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
}
