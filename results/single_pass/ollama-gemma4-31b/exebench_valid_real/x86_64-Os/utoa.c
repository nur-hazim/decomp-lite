#include <stddef.h>

int format_number(char *out_buf, int value, char base_char) {
    int base;
    const char *charset = NULL;
    char temp_buf[184]; // Sufficient space for the stack buffer used in assembly
    char *ptr = &temp_buf[167]; // Corresponds to rsp + a7 (167 decimal)

    if (base_char == 'o') {
        base = 8;
    } else if (base_char == 'X') {
        base = 16;
        charset = "0123456789ABCDEF";
    } else if (base_char == 'd' || base_char == 'i') {
        base = 10;
    } else if (base_char == 'u') {
        base = 10;
    } else if (base_char == 'x') {
        base = 16;
        charset = "0123456789abcdef";
    } else {
        return -1;
    }

    int temp_val = value;
    int len = 0;

    do {
        char digit;
        if (base == 10) {
            digit = (temp_val % 10) + '0';
        } else if (base == 16) {
            digit = charset[temp_val & 0xF];
        } else { // base 8
            digit = (temp_val & 7) + '0';
        }

        *ptr-- = digit;
        temp_val /= base;
        len++;
    } while (temp_val >= base);

    // The loop above ends with ptr pointing to the byte before the MSB.
    // We copy from ptr + 1 up to the original start of temp_buf.
    for (int i = 0; i < len; i++) {
        out_buf[i] = *(ptr + 1 + i);
    }
    out_buf[len] = '\0';

    return len;
}
