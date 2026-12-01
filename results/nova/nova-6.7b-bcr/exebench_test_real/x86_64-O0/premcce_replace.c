int func0(char *s, char *t) {
    int i;
    for (i = 0; i < N; i++) {
        if (t[i] == '*')
            continue;
        s[i] = t[i];
    }
    return 0;
}
