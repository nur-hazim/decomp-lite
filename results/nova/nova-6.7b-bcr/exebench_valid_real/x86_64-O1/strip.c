void func0(char s[]) {
    int i, j, k;
    for (i = 0; s[i]!= '\0'; i++) {
        for (j = i + 1; j > 0 && s[j]!= '\0'; j--) {
            if (s[j] == s[i]) {
                for (k = j; s[k]!= '\0'; k++) {
                    s[k] = s[k + 1];
                }
            }
        }
    }
}
