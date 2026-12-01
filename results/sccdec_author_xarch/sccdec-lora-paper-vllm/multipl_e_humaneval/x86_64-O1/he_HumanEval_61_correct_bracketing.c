 bool sub_10f9(char *s) {
    int i;
    if (s == NULL)
        return true;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(')
            i++;
        else if (s[i] == ')')
            i--;
        if (i < 0)
            return false;
    }
    return i == 0;
}
