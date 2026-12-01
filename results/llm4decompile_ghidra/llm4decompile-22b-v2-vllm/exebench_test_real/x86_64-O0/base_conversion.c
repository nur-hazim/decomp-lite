void
itoa(uint16_t val, uint8_t base, char *str)
{
    uint8_t idx_str = 0;
    uint8_t rem;

    if (val == 0) {
        str[idx_str++] = '0';
        str[idx_str] = '\0';
        return;
    }

    while (val != 0) {
        rem = val % base;
        str[idx_str++] = (rem > 9)? (rem-10) + 'A' : rem + '0';
        val = val/base;
    }
    str[idx_str] = '\0';


    uint8_t start = 0;
    uint8_t end = idx_str - 1;
    while (start < end) {
        do { str[start] ^= str[end]; str[end] ^= str[start]; str[start] ^= str[end]; } while(0);;
        start++;
        end--;
    }
}
