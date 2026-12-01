ull sub_1120(char *s) {
    char used[32] = {0};
    ull i = 0;
    while (*s) {
        char c = *s++;
        if (c >= 'A' && c <= 'Z') c += 32;
        if (used[c]) continue;
        used[c] = 1;
        i++;
    }
    return i;
}
