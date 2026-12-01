void str_to_upper(char *s) {
    if (*s <= 0) {
        return;
    }

    while (*s > 0) {
        if (*s > '`') {
            *s -= 0x20;
        }
        s++;
    }
}
