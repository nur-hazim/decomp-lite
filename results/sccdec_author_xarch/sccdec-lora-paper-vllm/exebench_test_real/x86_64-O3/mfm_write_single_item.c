 void sub_1160(char *dst, char *src) {
    *dst++ = '"';
    while (*src) {
        if (*src == '"') {
            *dst++ = '\\';
            *dst++ = '"';
        } else if (*src == '\\') {
            *dst++ = '\\';
            *dst++ = '\\';
        } else {
            *dst++ = *src;
        }
        src++;
    }
    *dst++ = '"';
    *dst++ = '\0';
}
