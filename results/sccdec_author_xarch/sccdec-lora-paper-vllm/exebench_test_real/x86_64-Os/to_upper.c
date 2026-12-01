 void sub_112c(char *s) {
    if (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s -= 0x20;
        }
        sub_112c(s + 1);
    }
}
