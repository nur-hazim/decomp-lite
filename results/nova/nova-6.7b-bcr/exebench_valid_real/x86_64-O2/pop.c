char func0(char s[], int *i) {
    if (*i < 0 || *i >= MAX_TAM) {
        return -1;
    } else {
        (*i)--;
        return s[*i];
    }
}
