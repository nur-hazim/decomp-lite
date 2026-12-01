 void sub_1160(char *s) {
    while (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s -= 0x20;
        }
        s++;
    }
}
