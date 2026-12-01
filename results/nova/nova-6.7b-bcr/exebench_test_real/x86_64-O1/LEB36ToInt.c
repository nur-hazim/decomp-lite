void func0(char *hex_string, uint32_t *result) {
    uint32_t v = 0;
    uint8_t digit;
    uint8_t hex_value;
    uint8_t i = 0;

    while (hex_string[i]!= 0) {
        digit = hex_string[i];

        if (digit >= '0' && digit <= '9') {
            hex_value = digit - '0';
        } else {
            hex_value = (digit & 0x1f) + 9;
        }

        v = v * 16 + hex_value;
        i++;
    }

    *result = v;
}
