void replace_char(char *str, int len, char old_char, char new_char) {
    if (len <= 0) {
        return;
    }

    char *end = str + len;
    char *ptr = str;

    while (ptr < end) {
        if (*ptr == old_char) {
            *ptr = new_char;
        }
        ptr++;
    }
}
