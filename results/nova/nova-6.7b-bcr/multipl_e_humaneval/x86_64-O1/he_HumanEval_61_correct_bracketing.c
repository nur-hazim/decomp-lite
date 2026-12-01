int func0(char *s) {
    int i, cnt;
    if (s == NULL)
        return 1;
    for (cnt = i = 0; s[i]!= '\0'; ++i) {
        if (s[i] == '(')
            ++cnt;
        if (s[i] == ')')
            --cnt;
        if (cnt < 0)
            return 0;
    }
    return cnt == 0;
}
