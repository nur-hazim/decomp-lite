void set_status_byte(int a, int b, unsigned char *out) {
    if (b - a == 8) {
        *out = 0x74;
    } else {
        *out = 0x66;
    }
}
