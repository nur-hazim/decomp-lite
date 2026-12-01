char* reverseString(char* s) {
    unsigned int i, j, mid, length;
    char temp;

    for (length = 0; s[length] != '\0'; ++length);

    mid = length / 2;

    for (i = 0, j = length - 1; i < mid; ++i, --j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }

    return s;
}
