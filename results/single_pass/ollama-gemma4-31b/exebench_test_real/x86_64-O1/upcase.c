void to_uppercase(char *str, int len) {
    if (len <= 0) {
        return;
    }

    char *end = str + len;
    while (str < end) {
        if ((unsigned char)*str > '`') {
            *str -= 0x20;
        }
        str++;
    }
}
