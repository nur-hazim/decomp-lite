void val_to_binary(int val, char *ptr) {
    ptr[5] = '\0';
    unsigned int mask = 0x10;
    char *end = ptr + 5;

    while (ptr < end) {
        if ((val & mask) != 0) {
            *ptr = '1';
        } else {
            *ptr = '0';
        }
        ptr++;
        mask >>= 1;
    }
}
