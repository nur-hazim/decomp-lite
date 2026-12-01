 void sub_1160(char *s, int n, char c1, char c2) {
    for (int i = 0; i < n; i++) {
        if (s[i] == c1) {
            s[i] = c2;
        }
    }
}
