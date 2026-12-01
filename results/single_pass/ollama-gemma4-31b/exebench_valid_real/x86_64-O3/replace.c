void replace_chars(char *buf, int len, char old_val, char new_val) {
    if (len <= 0) {
        return;
    }

    char *end = buf + len;
    while (buf < end) {
        if (*buf == old_val) {
            *buf = new_val;
        }
        buf++;
    }
}
