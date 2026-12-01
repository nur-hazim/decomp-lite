bool is_palindrome(const char *str) {
    if (str == NULL) {
        return false;
    }

    size_t len = strlen(str);

    for (int i = 0; i < len - 2; i++) {
        if (str[i] == str[i + 1] || str[i] == str[i + 2]) {
            return false;
        }
    }

    return true;
}
