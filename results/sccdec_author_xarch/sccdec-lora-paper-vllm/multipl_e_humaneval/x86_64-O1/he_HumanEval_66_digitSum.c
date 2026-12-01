 size_t sub_10f9(char *s) {
    size_t result = 0;
    if (s == NULL) {
        return 0;
    }
    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            result += s[i];
        }
    }
    return result;
}
