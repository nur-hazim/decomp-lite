void
sprint_bin(uint8_t val, char *buf)
{
    uint8_t i;
    uint8_t mask = 0x10;

    buf[5] = '\0';
    for (i = 0; i < 5; i++) {
        buf[i] = (val & mask) ? '1' : '0';
        mask >>= 1;
    }
}
