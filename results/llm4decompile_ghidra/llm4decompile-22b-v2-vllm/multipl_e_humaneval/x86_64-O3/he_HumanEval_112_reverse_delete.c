bool isPalindrome(char* s) {
    size_t slen = strlen(s);
    size_t i, j, k;
    char c, d;
    char* t = malloc(slen + 1);
    if (t == NULL) return false;
    for (i = 0, j = 0; i < slen; i++) {
        c = s[i];
        for (k = 0; k < strlen(s); k++) {
            d = s[k];
            if (c == d) break;
        }
        if (k == strlen(s)) {
            t[j] = c;
            j++;
        }
    }
    t[j] = '\0';
    for (i = 0; i < j; i++) {
        if (t[i] != t[j - i - 1]) return false;
    }
    return true;
}
