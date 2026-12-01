bool isPalindrome(char* s) {
    size_t slen = strlen(s);
    size_t i, j, k;
    char* t;
    bool ret = true;

    t = (char*)malloc(slen + 1);
    if (!t) return false;

    for (i = 0, j = 0; i < slen; i++) {
        for (k = 0; k < strlen(t); k++) {
            if (s[i] == t[k]) break;
        }
        if (k == strlen(t)) t[j++] = s[i];
    }
    t[j] = '\0';

    for (i = 0; i < j; i++) {
        if (t[i] != t[j - i - 1]) {
            ret = false;
            break;
        }
    }

    return ret;
}
