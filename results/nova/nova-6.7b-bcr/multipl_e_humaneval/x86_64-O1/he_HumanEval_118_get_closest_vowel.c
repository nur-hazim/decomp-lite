char *func0(char *s) {
    if (s == NULL) {
        return _func0(1);
    }
    int len = strlen(s);
    if (len < 3) {
        char *ret = _func0(1);
        if (ret) {
            ret[0] = '\0';
        }
        return ret;
    }
    char *ret = NULL;
    for (int i = len - 2; i > 0; i--) {
        if (is_palindrome(s[i - 1]) && is_palindrome(s[i + 1])) {
            ret = _func0(2);
            if (ret) {
                ret[0] = s[i - 1];
                ret[1] = '\0';
            }
            break;
        }
    }
    if (ret == NULL) {
        ret = _func0(1);
        if (ret) {
            ret[0] = '\0';
        }
    }
    return ret;
}
