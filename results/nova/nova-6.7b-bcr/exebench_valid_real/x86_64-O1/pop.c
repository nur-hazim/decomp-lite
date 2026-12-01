char func0(char s[], int *i) {
    if (*i < 0 || *i >= MAX_TAM)
        return -1;
    else {
        char c = s[*i];
        *i = *i - 1;
        return c;
    }
}
