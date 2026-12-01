#include <stddef.h>

void format_byte_binary(char *out, unsigned char val) {
    out[7] = ((val & 1) ? '1' : '0');
    out[6] = ((val & 2) ? '1' : '0');
    out[5] = ((val & 4) ? '1' : '0');
    out[4] = ((val & 8) ? '1' : '0');
    out[3] = ((val & 16) ? '1' : '0');
    out[2] = ((val & 32) ? '1' : '0');
    out[1] = ((val & 64) ? '1' : '0');
    out[0] = ((val & 128) ? '1' : '0');
    out[8] = ' ';
}
