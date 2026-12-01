bool sub_10f9(char *s) {
    unsigned int i = 0;
    if (s == NULL)
        return true;
    while (*s != '\0') {
        if (*s == '<')
            i++;
        else if (*s == '>')
            i--;
        if (i > 0)
            return false;
        s++;
    }
    return i == 0;
}
