void byte_to_binary_string(char *dest, unsigned char value) {
    unsigned int mask = 1;
    char *p = dest + 7;
    do {
        *p = (value & mask) ? '1' : '0';
        mask <<= 1;
        if (p == dest) {
            break;
        }
        p--;
    } while (p >= dest);
}
