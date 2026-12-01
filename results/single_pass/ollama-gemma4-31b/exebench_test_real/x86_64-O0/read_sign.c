char *parse_sign(const char *str, int *sign) {
    if (*str == '-') {
        *sign = -1;
        return str + 1;
    } else {
        *sign = 1;
        return str;
    }
}
