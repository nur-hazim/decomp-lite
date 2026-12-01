bool func0(char *s) {
    int i, cnt = 0;
    if (s == NULL)
        return true;
    for (i = 0; s[i]!= '\0'; i++) {
        if (s[i] == '(')
            cnt++;
        if (s[i] == ')')
            cnt--;
        if (cnt < 0)
            return false;
    }
    return cnt == 0;
}
