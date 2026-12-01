void int_to_char_array(unsigned char *a, unsigned char v) {
    unsigned char i;
    for (i = 0; i < 8; i++) {
        a[7-i] = (v & (1 << i)) ? '1' : '0';
    }
}
