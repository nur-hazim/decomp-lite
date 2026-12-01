void func0(char *s, int n, char old, char new) {
    for (int i = 0; i < n; ++i) {
        if (s[i] == old)
            s[i] = new;
    }
}
