ull sub_1119(char *s) {
    if (s == NULL) {
        return 0;
    }
    ull count = 0;
    ull len = strlen(s);
    for (ull i = 0; i < len; i++) {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        } else if (c == 'y' || c == 'Y') {
            if (i == len - 1) {
                count++;
            }
        }
    }
    return count;
}
