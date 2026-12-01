void set_status_char(int a, int b, char *out) {
    if (b - a == 4) {
        *out = 't';
    } else {
        *out = 'f';
    }
}
