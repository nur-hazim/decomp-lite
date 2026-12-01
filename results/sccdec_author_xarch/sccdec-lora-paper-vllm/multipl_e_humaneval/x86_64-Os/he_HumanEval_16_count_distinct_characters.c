 size_t sub_1119(char *s) {
    char used[64] = {0};
    size_t count = 0;
    while (s && *s) {
        if (*s >= 'A' && *s <= 'Z') {
            if (!used[*s - 'A' + 'a']) {
                used[*s - 'A' + 'a'] = 1;
                count++;
            }
        }
        s++;
    }
    return count;
}
